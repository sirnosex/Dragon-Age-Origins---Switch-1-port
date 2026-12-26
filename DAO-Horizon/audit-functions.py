"""Audit ReXGlue's guest dispatch table and batch crash findings."""
import argparse
from collections import Counter, defaultdict
import os
from pathlib import Path
import re
import struct
import subprocess
import tomllib

ROOT = Path(__file__).resolve().parent
DISPATCH = ROOT / "build/generated/dao/dao_init.cpp"
TARGET = re.compile(r"Call to invalid or unregistered function at guest address (0x[0-9a-fA-F]{8})")
ENTRY = re.compile(r"\{\s*(0x[0-9a-fA-F]{8}),\s*\w+")


def registered(path):
    entries = {int(address, 16) for address in ENTRY.findall(path.read_text(encoding="utf-8"))}
    if not entries:
        raise ValueError(f"No dispatch entries in {path}")
    return entries


def sections(path):
    with path.open("rb") as source:
        if source.readline() != b"REXSECTIONS1\n":
            raise ValueError("Unrecognized section dump")
        while header := source.readline():
            name, base, size, executable = header.decode("ascii").split()
            data = source.read(int(size))
            if len(data) != int(size):
                raise ValueError(f"Truncated section {name}")
            yield name, int(base), executable == "1", data


def words(data):
    return struct.iter_unpack(">I", memoryview(data)[:len(data) & ~3])


def scan(image, mapped):
    evidence = defaultdict(Counter)
    first = {}
    text = [(base, data) for _, base, executable, data in image if executable]

    def record(address, where, kind):
        if address & 3 or address in mapped:
            return
        if not any(base <= address < base + len(data) for base, data in text):
            return
        evidence[address][kind] += 1
        first.setdefault(address, where)

    for name, base, executable, data in image:
        if not executable:
            if name in (".rdata", ".data"):
                for index, (value,) in enumerate(words(data)):
                    # Most words are not guest pointers.
                    if value >> 24 in (0x82, 0x83):
                        record(value, base + index * 4, name)
            continue

        previous = 0
        for index, (instruction,) in enumerate(words(data)):
            op = instruction >> 26
            # lis rN, high followed by addi/ori using rN.
            if previous >> 26 == 15 and (previous >> 16) & 31 == 0:
                register = (previous >> 21) & 31
                high = (previous & 0xffff) << 16
                low = instruction & 0xffff
                if op == 14 and (instruction >> 16) & 31 == register and register:
                    low -= 0x10000 if low & 0x8000 else 0
                    record((high + low) & 0xffffffff, base + index * 4, "lis/addi")
                elif op == 24 and (instruction >> 21) & 31 == register:
                    record(high | low, base + index * 4, "lis/ori")
            previous = instruction
    return evidence, first


def crash_targets(paths):
    findings = defaultdict(set)
    for path in paths:
        for match in TARGET.finditer(path.read_text(encoding="utf-8-sig", errors="replace")):
            findings[int(match[1], 16)].add(path.name)
    return findings


def write_batch(path, addresses):
    with path.open("x", encoding="utf-8") as output:
        output.write("[functions]\n")
        for address in sorted(addresses):
            output.write(f'"0x{address:08X}" = {{}}\n')


def run_batch(args, config):
    build = config["build"]
    launch = config["launch"]
    environment = {**os.environ, **config.get("environment", {})}
    if args.rounds < 1 or args.timeout < 0 or not build or not launch:
        raise ValueError("Provide valid limits and desktop build and launch commands")
    args.output_dir.mkdir(parents=True, exist_ok=False)
    discovered = set()
    if args.seed:
        seed = tomllib.loads(args.seed.read_text(encoding="utf-8"))["functions"]
        discovered.update(int(key, 16) for key in seed)
    discovered.update(crash_targets(args.seed_logs))
    for index in range(1, args.rounds + 1):
        batch = (args.output_dir / f"round-{index:02}.toml").resolve()
        write_batch(batch, discovered)
        if index > 1 or args.seed or args.seed_logs:
            command = [part.replace("{batch}", str(batch)) for part in build]
            subprocess.run(command, check=True, timeout=args.build_timeout)
            unmapped = discovered - registered(args.dispatch)
            if unmapped:
                missing = ", ".join(f"0x{address:08X}" for address in sorted(unmapped))
                raise ValueError(f"Desktop build did not register batch targets: {missing}")
        log = args.output_dir / f"round-{index:02}.log"
        capture = (args.output_dir / f"round-{index:02}-frames").resolve()
        launch_command = [part.replace("{capture}", str(capture)) for part in launch]
        with log.open("xb") as output:
            try:
                run = subprocess.run(launch_command, stdout=output, stderr=subprocess.STDOUT,
                                     env=environment, timeout=args.timeout or None, check=False)
                outcome = f"exited with status {run.returncode}"
            except subprocess.TimeoutExpired:
                outcome = "reached the launch timeout"
        findings = crash_targets([log])
        new = findings.keys() - discovered
        if not new:
            print(f"Round {index} {outcome} with no new target; see {log}")
            break
        for address in sorted(new):
            if address in registered(args.dispatch) or address & 3 or not (
                    0x821F0000 <= address < 0x8313A808):
                raise ValueError(f"Unexpected dispatch miss 0x{address:08X}; see {log}")
            print(f"Round {index} found 0x{address:08X}; see {log}")
        discovered.update(new)
    final = args.output_dir / "functions.toml"
    write_batch(final, discovered)
    print(f"{len(discovered)} targets in {final}")
    return final, outcome


def notify_completion(message):
    if os.name == "nt":
        import ctypes

        ctypes.windll.user32.MessageBoxW(None, message, "DAO desktop test", 0x00050000)


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--dispatch", type=Path, default=DISPATCH)
    commands = parser.add_subparsers(dest="command", required=True)
    audit = commands.add_parser("audit")
    audit.add_argument("sections", type=Path)
    audit.add_argument("--holdout-logs", type=Path, nargs="+", default=[])
    audit.add_argument("--limit", type=int, default=30)
    logs = commands.add_parser("logs")
    logs.add_argument("logs", type=Path, nargs="+")
    logs.add_argument("--output", type=Path, help="Write new findings as a TOML batch")
    runner = commands.add_parser("run", help="Repeat a desktop launch with updated overrides")
    runner.add_argument("config", type=Path, help="TOML with build and launch argument arrays")
    runner.add_argument("output_dir", type=Path)
    runner.add_argument("--seed", type=Path)
    runner.add_argument("--seed-logs", type=Path, nargs="+", default=[])
    runner.add_argument("--rounds", type=int, default=10)
    runner.add_argument("--timeout", type=float, default=60,
                        help="Launch timeout in seconds. Use zero to wait for the guest to exit.")
    runner.add_argument("--build-timeout", type=float, default=1800)
    args = parser.parse_args()
    if args.command == "run":
        config = tomllib.loads(args.config.read_text(encoding="utf-8"))
        try:
            final, outcome = run_batch(args, config)
        except Exception as error:
            if config.get("notify_on_completion", True):
                notify_completion(f"Test stopped with an error.\n\n{error}\n\nRun directory\n{args.output_dir.resolve()}")
            raise
        if config.get("notify_on_completion", True):
            notify_completion(f"DAO {outcome}. See the round log for details.\n\nResults\n{final.resolve()}")
        return
    mapped = registered(args.dispatch)
    if args.command == "logs":
        findings = crash_targets(args.logs)
        for address, sources in sorted(findings.items()):
            status = "registered" if address in mapped else "new"
            print(f"0x{address:08X} {status:10} {', '.join(sorted(sources))}")
        new = findings.keys() - mapped
        print(f"{len(findings)} distinct addresses, {len(new)} new")
        if args.output and new:
            write_batch(args.output, new)
        return
    holdout = crash_targets(args.holdout_logs)
    evidence, first = scan(list(sections(args.sections)), mapped - holdout.keys())
    for address in sorted(holdout):
        print(f"Holdout 0x{address:08X}: {dict(evidence.get(address, {})) or 'no static evidence'}")
    ranked = sorted(evidence, key=lambda address: (
        -len(evidence[address]), -sum(evidence[address].values()), address))
    for address in ranked[:args.limit]:
        print(f"0x{address:08X} first reference 0x{first[address]:08X} {dict(evidence[address])}")
    print(f"{len(ranked)} candidates; {len(holdout.keys() & evidence.keys())}/{len(holdout)} holdouts found")


if __name__ == "__main__":
    main()
