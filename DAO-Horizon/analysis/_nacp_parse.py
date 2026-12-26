
import sys
b = open(sys.argv[1], "rb").read()
print("size", len(b), hex(len(b)))
print("name   :", b[0:0x200].split(b"\x00")[0])
print("pub    :", b[0x200:0x300].split(b"\x00")[0])
print("ver    :", int.from_bytes(b[0x300:0x304], "little"), b[0x300:0x308].hex())
# locate JPEG SOI markers
idx = []
i = b.find(b"\xff\xd8\xff")
while i != -1 and len(idx) < 10:
    idx.append(i)
    i = b.find(b"\xff\xd8\xff", i + 1)
print("jpeg SOI at:", [hex(x) for x in idx])
print("nonzero tail from 0x3000:", b[0x3000:0x3040].hex())
# which byte ranges are non-zero
runs = []
start = None
for i, c in enumerate(b):
    if c != 0 and start is None:
        start = i
    elif c == 0 and start is not None:
        if i - start > 16:
            runs.append((start, i - start))
        start = None
if start is not None:
    runs.append((start, len(b) - start))
print("non-zero runs >16:", [(hex(s), n) for s, n in runs][:20])
