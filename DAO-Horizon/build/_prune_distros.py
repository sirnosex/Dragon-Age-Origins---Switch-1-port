# Remove the iteration build pile from the distros - but only files proven byte-identical
# to one already kept in the staging folder (sd/switch/dao-horizon). Anything unproven is left.
import hashlib, os, glob

STAGE = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\sd\switch\dao-horizon"
DISTROS = [
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch-RU-Sound\switch\dao-horizon",
    r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\dist\Dragon-Age-Origins-Switch\switch\dao-horizon",
]

def sha1(p, buf=1 << 20):
    h = hashlib.sha1()
    with open(p, "rb") as f:
        while True:
            b = f.read(buf)
            if not b:
                break
            h.update(b)
    return h.hexdigest()

# hashes kept in staging
staged = {}
for p in glob.glob(os.path.join(STAGE, "*")):
    if os.path.isfile(p):
        staged.setdefault(sha1(p), []).append(os.path.basename(p))
print(f"staging folder: {len(staged)} distinct hashes, {sum(len(v) for v in staged.values())} files")

for d in DISTROS:
    print(f"\n=== {d}")
    pile = sorted(glob.glob(os.path.join(d, "dao-deko3d-r*.nro")))
    keep_nro = os.path.join(d, "dao.nro")
    proven, unproven, freed = [], [], 0
    for p in pile:
        h = sha1(p)
        if h in staged:
            proven.append((p, staged[h][0]))
            freed += os.path.getsize(p)
        else:
            unproven.append(p)
    print(f"  iteration builds found : {len(pile)}")
    print(f"  byte-identical in stage: {len(proven)}")
    print(f"  NOT proven (kept)      : {len(unproven)}")
    for p in unproven:
        print(f"      {os.path.basename(p)}")
    print(f"  reclaims               : {freed / 1e9:.2f} GB")
    print(f"  dao.nro kept           : {os.path.basename(keep_nro)} = {os.path.getsize(keep_nro)} bytes")
    if unproven:
        print("  -> leaving everything in place because some files are unproven")
        continue
    for p, twin in proven:
        os.remove(p)
    print(f"  removed {len(proven)} files")
    left = [os.path.basename(x) for x in sorted(glob.glob(os.path.join(d, "*")))]
    print(f"  now in the folder: {left}")
