"""Translate locally captured DAO shaders to the deko3d renderer's ROMFS."""
import argparse
import json
import os
from pathlib import Path
import shutil
import struct
import subprocess
import sys


def renderer_hash(code):
    # ReXGlue dumps host-order dwords. The deko3d renderer hashes guest bytes.
    value = 1469598103934665603
    for (word,) in struct.iter_unpack("<I", code):
        for byte in word.to_bytes(4, "big"):
            value = ((value ^ byte) * 1099511628211) & 0xFFFFFFFFFFFFFFFF
    return f"{value:016X}"


def stage_generic_vertices(args, shaders, translator, env):
    sys.path.insert(0, str(translator.parent))
    from vs_generic_key import key_of_bin

    named = args.work / "named_generic"
    glsl = args.work / "glsl_generic"
    for directory in (named, glsl):
        directory.mkdir(parents=True, exist_ok=True)
    keys = set()
    for binary in sorted(args.dump_dir.glob("*.ucode.bin.vert")):
        disassembly = binary.with_name(binary.name.replace(".ucode.bin.", ".ucode."))
        if not disassembly.is_file():
            continue
        key, fetches = key_of_bin(str(binary))
        if fetches and key not in keys:
            keys.add(key)
            shutil.copyfile(disassembly, named / f"shader_{key:016X}.ucode.vert")
    if not keys:
        return

    with (args.work / "translate_generic.log").open("w", encoding="utf-8") as log:
        subprocess.run([sys.executable, str(translator), "--all", str(named),
                        "--out-dir", str(glsl), "--check"],
                       env={**env, "XENOS_GENERIC_FETCH": "1"},
                       stdout=log, stderr=subprocess.STDOUT, check=True)
    count = 0
    for key in sorted(keys):
        stem = f"shader_{key:016X}"
        vert = glsl / f"{stem}.vert.glsl.dksh"
        if not vert.is_file():
            continue
        attributes = json.loads((glsl / f"{stem}.vert.json").read_text(encoding="utf-8"))["attributes"]
        for stage in ("vert", "geom"):
            shader = glsl / f"{stem}.{stage}.glsl.dksh"
            if shader.is_file():
                code = shader.read_bytes()
                if code[:4] != b"DKSH":
                    raise SystemExit(f"Invalid shader container: {shader}")
                (shaders / f"{stem}.g{stage}.dksh").write_bytes(code)
        (shaders / f"{stem}.gmap").write_bytes(
            bytes(value for attribute in attributes for value in (attribute["reg"], attribute["mask"]))
        )
        count += 1
    print(f"{count}/{len(keys)} generic vertex variants compiled")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("dump_dir", type=Path)
    parser.add_argument("reference", type=Path)
    parser.add_argument("uam", type=Path)
    parser.add_argument("work", type=Path)
    parser.add_argument("romfs", type=Path)
    args = parser.parse_args()

    named = args.work / "named"
    glsl = args.work / "glsl"
    shaders = args.romfs / "shaders"
    for directory in (named, glsl, shaders):
        directory.mkdir(parents=True, exist_ok=True)

    expected = set()
    for binary in sorted(args.dump_dir.glob("*.ucode.bin.*")):
        data = binary.read_bytes()
        stage = binary.suffix[1:]
        disassembly = binary.with_name(binary.name.replace(".ucode.bin.", ".ucode."))
        if stage not in ("vert", "frag") or not data or len(data) % 4 or not disassembly.is_file():
            continue
        stem = f"shader_{renderer_hash(data)}"
        shutil.copyfile(disassembly, named / f"{stem}.ucode.{stage}")
        expected.add(f"{stem}.{stage}.dksh")
    if not expected:
        parser.error(f"no complete shader dumps in {args.dump_dir}")

    env = {**os.environ, "UAM": str(args.uam.resolve()), "XENOS_EXACT_MULS": "1"}
    translator = args.reference / "tools/scripts/xenos2glsl.py"
    command = [sys.executable, str(translator), "--all", str(named),
               "--out-dir", str(glsl), "--check"]
    with (args.work / "translate.log").open("w", encoding="utf-8") as log:
        result = subprocess.run(command, env=env, stdout=log, stderr=subprocess.STDOUT)
    if result.returncode:
        raise SystemExit(f"Shader translator failed. See {args.work / 'translate.log'}")

    present_source = args.reference / "legobatman/src/gpu/shaders"
    for stage in ("vert", "frag"):
        subprocess.run([str(args.uam.resolve()), "-s", stage, "-o",
                        str(shaders / f"present.{stage}.dksh"),
                        str(present_source / f"present.{stage}")], check=True, env=env)
    for name in ("depth-resolve", "depth-resolve-packed", "flat-material", "aa"):
        source = Path(__file__).with_name(f"deko3d-{name}.frag")
        subprocess.run([str(args.uam.resolve()), "-s", "frag", "-o",
                        str(shaders / f"{name}.frag.dksh"), str(source)], check=True, env=env)

    compiled = sorted(glsl.glob("*.glsl.dksh"))
    for shader in compiled:
        if shader.read_bytes()[:4] != b"DKSH":
            raise SystemExit(f"Invalid shader container: {shader}")
        shutil.copyfile(shader, shaders / shader.name.replace(".glsl.dksh", ".dksh"))
    produced = {shader.name.replace(".glsl.dksh", ".dksh") for shader in compiled}
    missing = sorted(expected - produced)
    print(f"{len(expected) - len(missing)}/{len(expected)} captured guest shaders compiled")
    if missing:
        raise SystemExit("Missing DKSH output for: " + ", ".join(missing))
    stage_generic_vertices(args, shaders, translator, env)


if __name__ == "__main__":
    main()
