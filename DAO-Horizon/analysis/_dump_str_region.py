
import struct
elf = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game\dao-guest-boot"
data = open(elf, "rb").read()
loads = [(0x00010000,0x00000000,0x02e69948),(0x02e7a000,0x02e6a000,0x003fd858),(0x03278000,0x03268000,0x001110d8)]
def off_of(g):
    for p_offset, p_vaddr, p_filesz in loads:
        if p_vaddr <= g < p_vaddr + p_filesz:
            return p_offset + (g - p_vaddr)
    return None
for base, size in [(0x02ED4200, 0x500), (0x02E8C700, 0x300)]:
    o = off_of(base)
    print("=== guest 0x%08x ===" % base)
    chunk = data[o:o+size]
    # printable strings >= 4
    import re
    for m in re.finditer(rb"[\x20-\x7e]{4,}", chunk):
        print("  0x%08x  %s" % (base+m.start(), m.group().decode("ascii")))
    print()
