
import struct, io, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
elf = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game\dao-guest-boot"
d = open(elf, "rb").read()
off = 0x2F27308
font = d[off:off+8192]
def art(ch):
    g = font[ord(ch)*32:(ord(ch)+1)*32]
    rows = []
    for r in range(16):
        bits = (g[r*2+1] << 8) | g[r*2]
        rows.append("".join("#" if bits & (0x8000 >> c) else "." for c in range(16)))
    return rows
for ch in "AagQ0Wy|":
    rows = art(ch)
    ink = [r for r, line in enumerate(rows) if "#" in line]
    print("%r ink rows %s width-col %s" % (ch, (min(ink), max(ink)) if ink else None,
          (min(c for line in rows for c in range(16) if line[c]=="#"), max(c for line in rows for c in range(16) if line[c]=="#")) if ink else None))
print()
grid = ["A","a","g","Q","0","W","y","|"]
for r in range(16):
    print(" ".join(art(c)[r] for c in grid))
print("      " + " ".join("%-16s" % repr(c) for c in grid))
