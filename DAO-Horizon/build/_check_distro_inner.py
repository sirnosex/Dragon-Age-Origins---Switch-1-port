# Are the folders inside dao-horizon up to date?
#   shaders/ vs the build's romfs (the source of truth for what the port ships)
#   game/    vs local-input/game (the source) - differences there are EXPECTED for the
#            title update's packages/core/patch/*, which belongs to the update, not the game
import hashlib, os

ROOT = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon"
DISTS = [
    os.path.join(ROOT, r"dist\Dragon-Age-Origins-Switch-RU-Sound\switch\dao-horizon"),
    os.path.join(ROOT, r"dist\Dragon-Age-Origins-Switch\switch\dao-horizon"),
]
SHADER_SRC = os.path.join(ROOT, r"build\guest-deko3d-game\romfs\shaders")
GAME_SRC = os.path.join(ROOT, r"local-input\game")


def sha1(p, buf=1 << 20):
    h = hashlib.sha1()
    with open(p, "rb") as f:
        while True:
            b = f.read(buf)
            if not b:
                break
            h.update(b)
    return h.hexdigest()


def tree(root):
    out = {}
    for dirpath, _, names in os.walk(root):
        for n in names:
            full = os.path.join(dirpath, n)
            out[os.path.relpath(full, root)] = (os.path.getsize(full), sha1(full))
    return out


print("=== shaders/ vs the build's romfs (where the port loads them from)")
src = tree(SHADER_SRC)
print(f"  build romfs: {len(src)} files")
for d in DISTS:
    sub = os.path.join(d, "shaders")
    got = tree(sub) if os.path.isdir(sub) else {}
    same = sum(1 for k, v in got.items() if src.get(k) == v)
    differ = [k for k, v in got.items() if k in src and src[k] != v]
    missing = [k for k in src if k not in got]
    extra = [k for k in got if k not in src]
    print(f"  {os.path.basename(os.path.dirname(d))}: {len(got)} files, {same} identical, "
          f"{len(differ)} differ, {len(missing)} missing, {len(extra)} extra")
    for label, lst in (("differ", differ), ("missing", missing), ("extra", extra)):
        for k in lst[:8]:
            print(f"      {label}: {k}")

print()
print("=== game/ vs local-input/game")
gsrc = tree(GAME_SRC) if os.path.isdir(GAME_SRC) else {}
print(f"  source: {len(gsrc)} files")
if not gsrc:
    print("  (source not present at that path - skipping)")
for d in DISTS:
    sub = os.path.join(d, "game")
    got = tree(sub) if os.path.isdir(sub) else {}
    missing = sorted(k for k in gsrc if k not in got)
    extra = sorted(k for k in got if k not in gsrc)
    differ = sorted(k for k in got if k in gsrc and gsrc[k][1] != got[k][1])
    print(f"  {os.path.basename(os.path.dirname(d))}: {len(got)} files, "
          f"{len(missing)} missing, {len(extra)} extra, {len(differ)} differing")
    for k in missing[:10]:
        print(f"      missing: {k}  ({gsrc[k][0]} bytes in source)")
    for k in extra[:10]:
        print(f"      extra  : {k}  ({got[k][0]} bytes)")
    for k in differ[:10]:
        print(f"      differs: {k}")
