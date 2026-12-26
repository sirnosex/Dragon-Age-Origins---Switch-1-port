
import struct, csv, io, sys
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")
met = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\host\desktop-diagnostic\diagnostic-state\user\B13EBABEBABEBABE\454108C0\00000001\0x7c4020b5_1_a!0\Saves\savegame.met"
d = open(met, "rb").read()
u32 = lambda o: struct.unpack_from(">I", d, o)[0]
names = {}
with open(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Carafe-Plugin\DAOLib\dev\gff4_fields.csv", encoding="utf-8", newline="") as f:
    rows = csv.reader(l for l in f if not l.startswith("#"))
    next(rows, None)
    names = {int(a): b for a, b in rows}
scount, pool, sbase = u32(0x18), u32(0x1C), u32(0x20)
tcount, toff, tsize = u32(0x28), u32(0x2C), u32(0x30)
strings, p = [], pool
for _ in range(scount):
    e = d.find(b"\x00", p); strings.append(d[p:e]); p = e + 1
print("stringCount=%d pool=0x%x struct=0x%x fieldCount=%d fieldOff=0x%x size=%d" % (scount, pool, sbase, tcount, toff, tsize))
for i, s in enumerate(strings):
    print("  [%d] %s" % (i, s.decode("utf-8", "replace")[:60]))
for i in range(tcount):
    lab, tf, off = struct.unpack_from(">III", d, toff + 12*i)
    t = tf & 0xFFFF
    nm = names.get(lab, str(lab))
    if t == 14:
        idx = u32(sbase + off)
        val = strings[idx].decode("utf-8", "replace") if idx < len(strings) else "<oob %d>" % idx
        print("  %-34s = %s" % (nm, val[:70]))
    else:
        print("  %-34s = %d" % (nm, struct.unpack_from(">i", d, sbase + off)[0]))
s = u32(sbase + 8)
print("=> time played %d s = %d:%02d:%02d" % (s, s//3600, (s//60)%60, s%60))
