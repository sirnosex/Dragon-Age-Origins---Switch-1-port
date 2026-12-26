# Self-check before blaming the player: does the shipped r308 build contain the DLC code,
# and does the distro ship any add-on content at all?
import os, hashlib

ROOT = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon"
DISTS = {
    "RU-Sound": os.path.join(ROOT, r"dist\Dragon-Age-Origins-Switch-RU-Sound"),
    "plain": os.path.join(ROOT, r"dist\Dragon-Age-Origins-Switch"),
}

STRINGS = [
    b"DLC manifest module", b"DLC licenses", b"dlc_manifest_module", b"tw2de_dlc_manifest_module",
    b"r308-straylog", b"stray guest", b"vertex layout fix", b"manifest.xml",
    b"AddIn", b"00000002", b"454108C0", b"content", b"addon", b"Add-on",
]

for name, d in DISTS.items():
    nro = os.path.join(d, "switch", "dao-horizon", "dao.nro")
    print(f"=== {name}: {nro}")
    if not os.path.exists(nro):
        print("   MISSING"); continue
    print(f"   {os.path.getsize(nro)} bytes  sha256 {hashlib.sha256(open(nro,'rb').read()).hexdigest()[:24]}")
    blob = open(nro, "rb").read()
    for s in STRINGS:
        i = blob.find(s)
        print(f"     {s.decode():<28} -> {i}")

print()
print("=== add-on content shipped in each distro?")
for name, d in DISTS.items():
    hits = []
    for dirpath, dirnames, _ in os.walk(d):
        for x in list(dirnames):
            if x.lower().startswith("dao_prc") or x.upper() in ("00000002", "454108C0"):
                hits.append(os.path.join(dirpath, x))
    print(f"  {name}: {len(hits)} add-on/content folders")
    for h in hits[:8]:
        print("     " + os.path.relpath(h, d))
