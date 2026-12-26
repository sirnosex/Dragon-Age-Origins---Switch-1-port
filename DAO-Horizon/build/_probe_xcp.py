# What is this 1.89 GB .xcp, and does it hold the add-ons?
import re

P = r"B:\Software\Vibecoded\Dragon Age Origins\e92188f50c483b8a709579b2a65681ae08a92fe6.xcp"

with open(P, "rb") as f:
    head = f.read(4096)
print("first 64 bytes:")
print("  " + " ".join(f"{b:02X}" for b in head[:64]))
print("  ascii: " + "".join(chr(b) if 32 <= b < 127 else "." for b in head[:64]))

pats = {
    b"DAO_PRC_": "add-on UID",
    b"manifest.xml": "manifest",
    b"CON ": "CON magic",
    b"LIVE": "LIVE magic",
    b"PIRS": "PIRS magic",
    b"Xbox": "Xbox string",
    b".erf": "erf",
    b".rim": "rim",
}
found = {k: [] for k in pats}
size = 0
with open(P, "rb") as f:
    prev = b""
    while True:
        chunk = f.read(1 << 24)
        if not chunk:
            break
        buf = prev + chunk
        for pat, _ in pats.items():
            start = 0
            while len(found[pat]) < 12:
                i = buf.find(pat, start)
                if i < 0:
                    break
                found[pat].append(size + i)
                start = i + 1
        prev = buf[-64:]
        size += len(chunk)
print(f"\nscanned {size:,} bytes")
for pat, label in pats.items():
    hits = found[pat]
    print(f"  {label:<12} {pat!r:<18} {len(hits)} hit(s)" + (f"  first at {hits[0]:,}" if hits else ""))
    if hits:
        with open(P, "rb") as f:
            f.seek(max(0, hits[0] - 8))
            ctx = f.read(120)
        printable = "".join(chr(b) if 32 <= b < 127 else "." for b in ctx)
        print(f"      context: {printable}")
