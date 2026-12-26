
import struct, sys

elf = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game\dao-guest-boot"
data = open(elf, "rb").read()
print("elf len = 0x%x" % len(data))

# program headers
e_phoff = struct.unpack_from("<Q", data, 0x20)[0]
e_phentsize = struct.unpack_from("<H", data, 0x36)[0]
e_phnum = struct.unpack_from("<H", data, 0x38)[0]
print("phoff=0x%x entsize=%d num=%d" % (e_phoff, e_phentsize, e_phnum))
loads = []
for i in range(e_phnum):
    off = e_phoff + i*e_phentsize
    p_type, p_flags, p_offset, p_vaddr, p_paddr, p_filesz, p_memsz, p_align = struct.unpack_from("<IIQQQQQQ", data, off)
    if p_type == 1:
        loads.append((p_offset, p_vaddr, p_filesz))
        print("  LOAD off=0x%08x vaddr=0x%08x filesz=0x%08x flags=%d" % (p_offset, p_vaddr, p_filesz, p_flags))

def guest(off):
    for p_offset, p_vaddr, p_filesz in loads:
        if p_offset <= off < p_offset + p_filesz:
            return p_vaddr + (off - p_offset)
    return None

def find(needle, limit=12):
    out = []
    start = 0
    n = needle.encode("ascii")
    while len(out) < limit:
        i = data.find(n, start)
        if i < 0: break
        out.append(i)
        start = i + 1
    return out

for t in ["savegame", "SVMT", "scrnshot", "GFF ", "V4.0", "X360", "savegame.met", "PlayTime", "Saves/", "Headers", "playtime", "PLAYTIME"]:
    hits = find(t)
    desc = " ".join("0x%x(guest %s)" % (h, ("0x%08x" % guest(h)) if guest(h) else "?") for h in hits)
    print("%-14s n=%d %s" % (t, len(hits), desc))
