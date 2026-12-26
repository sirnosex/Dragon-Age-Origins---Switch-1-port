
import importlib.util, sys, tempfile, os, pathlib
spec = importlib.util.spec_from_file_location("pcx", r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\precompile-xbox-shaders.py")
m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
archive = pathlib.Path(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\local-input\game\packages\core\data\shaders.erf")
print("archive exists:", archive.is_file(), archive.stat().st_size if archive.is_file() else 0)
out = pathlib.Path(tempfile.mkdtemp(prefix="dao-arc-"))
raw = out / "extracted"
count, unique = m.extract(archive, raw)
files = sorted(p.name for p in raw.iterdir())
print("archive entries:", count, "unique programs:", unique, "files written:", len(files))
print("sample:", files[:3])
# the romfs set from our NRO
nro = pathlib.Path(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch\switch\dao-horizon\dao.nro").read_bytes()
have = set()
for name in files:
    stem = name.split(".")[0] + "." + name.split(".")[-1]   # shader_HASH.vert / .frag
    part = name.split(".")
    dksh = part[0] + "." + part[-1] + ".dksh"
    if dksh.encode() in nro:
        have.add(name)
print("archive programs whose .dksh IS in the NRO romfs:", len(have), "of", len(files))
missing = [f for f in files if f not in have]
print("MISSING from romfs:", len(missing))
print("missing sample:", missing[:12])
by_stage = {}
for f in files:
    by_stage[f.split(".")[-1]] = by_stage.get(f.split(".")[-1], 0) + 1
for f in missing:
    by_stage["miss_" + f.split(".")[-1]] = by_stage.get("miss_" + f.split(".")[-1], 0) + 1
print("stage counts:", by_stage)
