# Put the add-ons into the distro in the layout the port mounts:
#   switch/dao-horizon/dao/0000000000000000/454108C0/00000002/<42-hex content id>
# as FILES (STFS packages), which is exactly how the console kept them and how the
# launcher writes them. Replaces the hand-extracted Chronicles folder placed earlier.
import hashlib, os, shutil, sys

SRC = r"G:\Switch\Recompile Ports\daoxbox\Dragon Age Origins\454108C0\00000002"
ROOT = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon"
DISTS = {
    "RU-Sound": os.path.join(ROOT, r"dist\Dragon-Age-Origins-Switch-RU-Sound\switch\dao-horizon"),
    "plain": os.path.join(ROOT, r"dist\Dragon-Age-Origins-Switch\switch\dao-horizon"),
}

pkgs = sorted(os.listdir(SRC))
for p in pkgs:
    full = os.path.join(SRC, p)
    if not os.path.isfile(full):
        print(f"  skipping non-file {p}")
print(f"source: {len(pkgs)} packages, {sum(os.path.getsize(os.path.join(SRC,p)) for p in pkgs)/1e9:.2f} GB")

free = shutil.disk_usage(ROOT).free
need = sum(os.path.getsize(os.path.join(SRC, p)) for p in pkgs) * len(DISTS)
print(f"free on B: {free/1e9:.1f} GB, needed {need/1e9:.2f} GB -> {'ok' if free > need * 1.15 else 'NOT ENOUGH'}")
if free < need * 1.15:
    sys.exit("stopping: not enough room")

for name, d in DISTS.items():
    content = os.path.join(d, "dao", "0000000000000000", "454108C0", "00000002")
    print(f"\n=== {name}")
    # the earlier hand-extracted folder is superseded by the real Chronicles package
    stale = os.path.join(content, "DAO_PRC_DRK_PACKAGE")
    if os.path.isdir(stale):
        shutil.rmtree(stale)
        print("  removed the hand-extracted DAO_PRC_DRK_PACKAGE (superseded by the real package)")
    os.makedirs(content, exist_ok=True)
    for p in pkgs:
        dst = os.path.join(content, p)
        if os.path.exists(dst) and os.path.getsize(dst) == os.path.getsize(os.path.join(SRC, p)):
            print(f"  {p[:16]}…  already there")
            continue
        shutil.copy2(os.path.join(SRC, p), dst)
        a = hashlib.sha256(open(os.path.join(SRC, p), "rb").read()).digest()
        b = hashlib.sha256(open(dst, "rb").read()).digest()
        print(f"  {p[:16]}…  {os.path.getsize(dst)/1e6:8.1f} MB  {'verified' if a == b else 'HASH MISMATCH'}")
    n = len([x for x in os.listdir(content) if os.path.isfile(os.path.join(content, x))])
    s = sum(os.path.getsize(os.path.join(content, x)) for x in os.listdir(content) if os.path.isfile(os.path.join(content, x)))
    print(f"  total: {n} packages, {s/1e9:.2f} GB")
