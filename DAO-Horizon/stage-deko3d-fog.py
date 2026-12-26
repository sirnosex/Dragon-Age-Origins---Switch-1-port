"""Map DAO pixel shaders whose material fog can be disabled by a constant."""

import argparse
import importlib
from pathlib import Path
import re
import struct

read_fxo = importlib.import_module("precompile-xbox-shaders").read_fxo


def fog_register(data):
    base = struct.unpack_from(">I", data, 16)[0] + 4
    size, _, _, count, table, _, _ = struct.unpack_from(">7I", data, base)
    if size != 28 or base + table + 20 * count > len(data):
        return None
    for i in range(count):
        name, bank, index, length, _, _, _ = struct.unpack_from(">I4H2I", data, base + table + 20 * i)
        if bank == 2 and length == 2 and index < 255 and data.startswith(b"mml_vFogParams\0", base + name):
            return index
    return None


def visibility_register(asm, color):
    # These shaders compute C = fog + (lit - fog) * visibility,
    # where max(visibility, fog_params[1].x) clamps visibility from below.
    minimum = color + 1
    registers = re.findall(rf"\bmax (r\d+)\.x___, [^,\n]+, c{minimum}\.xxxx\b", asm)
    for reg in registers:
        if (re.search(rf"\bmad oC0\.xyz_, [^,\n]+, {reg}\.xxxx, c{color}\.xyzz\b", asm)
                and re.search(rf"\bmad [^\n]+, -c{color}\.[xyzw]+\b", asm)):
            return minimum
    return None


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    for arg in ("archive", "manifest", "disassembly", "output"):
        parser.add_argument(arg, type=Path)
    args = parser.parse_args()
    hashes = {}
    for row in args.manifest.read_text(encoding="utf-8").splitlines()[1:]:
        name, stage, digest = row.split("\t")
        if stage == "frag":
            hashes[name] = digest
    registers = {}
    for name, data in read_fxo(args.archive):
        digest = hashes.get(name)
        if not digest or (color := fog_register(data)) is None:
            continue
        asm = (args.disassembly / f"shader_{digest}.ucode.frag").read_text(encoding="utf-8")
        if (register := visibility_register(asm, color)) is None:
            continue
        if digest in registers and registers[digest] != register:
            raise ValueError(f"Conflicting fog constants for {digest}")
        registers[digest] = register
    if not registers:
        raise ValueError("No recognized material fog visibility constants")
    args.output.write_text("".join(f"{digest} {register}\n" for digest, register in sorted(registers.items())),
                           encoding="ascii")
    print(f"Mapped {len(registers)} material pixel shaders")


if __name__ == "__main__":
    main()
