
import importlib.util, tempfile, pathlib, re, collections
ROOT = pathlib.Path(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon")
spec = importlib.util.spec_from_file_location("pcx", ROOT / "precompile-xbox-shaders.py")
m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
out = pathlib.Path(tempfile.mkdtemp(prefix="dao-arc2-")); raw = out / "extracted"
count, unique = m.extract(ROOT / "local-input/game/packages/core/data/shaders.erf", raw)
arch = {}
for p in raw.iterdir():
    parts = p.name.split(".")
    arch[(parts[0].upper(), parts[-1])] = p.name
print("archive: %d entries, %d unique programs" % (count, len(arch)))
stage = collections.Counter(s for _, s in arch)
print("  by stage:", dict(stage))

sh_dir = ROOT / "dist/Dragon-Age-Origins-Switch/switch/dao-horizon/shaders"
names = [p.name for p in sh_dir.iterdir() if p.is_file()]
exact, generic, geom = set(), set(), set()
for n in names:
    mm = re.match(r"(?i)^(shader_[0-9a-f]{16})\.(vert|frag|geom|gvert|ggeom)\.dksh$", n)
    if not mm: continue
    h, k = mm.group(1).upper(), mm.group(2).lower()
    if k in ("vert", "frag"): exact.add((h, k))
    elif k == "gvert": generic.add(h)
    else: geom.add((h, k))
print("shipped folder: %d exact (vert/frag), %d generic (gvert), %d geom" % (len(exact), len(generic), len(geom)))
print("shipped exact by stage:", dict(collections.Counter(k for _, k in exact)))

covered_exact = [k for k in arch if k in exact]
missing_exact = [k for k in arch if k not in exact]
cov_generic = [k for k in missing_exact if k[1] == "vert" and k[0] in generic]
still = [k for k in missing_exact if k not in [(a, b) for a, b in ((k[0], k[1]),)]] 
print("archive programs with an exact .dksh: %d" % len(covered_exact))
print("archive programs with no exact .dksh: %d" % len(missing_exact))
print("  of those, VS with a generic (gvert) variant: %d" % len(cov_generic))
ps_missing = [k for k in missing_exact if k[1] == "frag"]
vs_missing = [k for k in missing_exact if k[1] == "vert"]
vs_no_gen = [k for k in vs_missing if k[0] not in generic]
print("  PS missing entirely: %d" % len(ps_missing))
print("  VS missing, no generic: %d" % len(vs_no_gen))
print("  sample PS missing:", [f"{h}.frag" for h, s in ps_missing[:8]])
print("  sample VS missing:", [f"{h}.vert" for h, s in vs_no_gen[:8]])
# how many shipped names are NOT in the archive (i.e. captured at runtime from the XEX)
extra = [k for k in exact if k not in arch]
print("shipped exact names not in the archive (XEX-built captures): %d" % len(extra))
print("  sample:", [f"{h}.{s}" for h, s in extra[:8]])
