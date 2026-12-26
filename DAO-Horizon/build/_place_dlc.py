# Put the add-on content we DO have into the distro, in the card layout the port reads:
#   switch/dao-horizon/dao/0000000000000000/454108C0/00000002/<package>/<ADD-IN>/
# The add-in folders are what matter (each has its manifest.xml); the package folder above
# them is a label, exactly as the console kept it.
import os, shutil, hashlib

ROOT = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon"
SRC = os.path.join(ROOT, r"build\_drk_extract")
ADDS = ["DAO_PRC_DRK", "DAO_PRC_DRK_DAO", "DAO_PRC_DRK_EP1"]
TARGETS = [
    os.path.join(ROOT, r"dist\Dragon-Age-Origins-Switch-RU-Sound\switch\dao-horizon"),
    os.path.join(ROOT, r"dist\Dragon-Age-Origins-Switch\switch\dao-horizon"),
]

def du(path):
    n = s = 0
    for dp, _, names in os.walk(path):
        for x in names:
            n += 1
            s += os.path.getsize(os.path.join(dp, x))
    return n, s

print("source:")
for a in ADDS:
    p = os.path.join(SRC, a)
    n, s = du(p)
    print(f"  {a:<22} {n:>4} files  {s/1e6:8.1f} MB")

for t in TARGETS:
    dst = os.path.join(t, "dao", "0000000000000000", "454108C0", "00000002", "DAO_PRC_DRK_PACKAGE")
    print(f"\n=== {os.path.basename(os.path.dirname(t))}")
    if os.path.isdir(dst):
        print(f"  already present, refreshing: {dst}")
        shutil.rmtree(dst)
    os.makedirs(os.path.dirname(dst), exist_ok=True)
    total_n = total_s = 0
    for a in ADDS:
        shutil.copytree(os.path.join(SRC, a), os.path.join(dst, a))
        n, s = du(os.path.join(SRC, a))
        total_n += n
        total_s += s
    n, s = du(dst)
    print(f"  placed {len(ADDS)} add-ins: {n} files, {s/1e6:.1f} MB")
    if (n, s) != (total_n, total_s):
        print(f"  !! MISMATCH: expected {total_n} files / {total_s/1e6:.1f} MB")
    else:
        print("  verified: file count and size match the source exactly")
    print(f"  layout: {os.path.relpath(dst, t)}")
    for a in ADDS:
        man = os.path.join(dst, a, "manifest.xml")
        print(f"    {a:<22} manifest.xml {'present' if os.path.exists(man) else 'MISSING'}")
