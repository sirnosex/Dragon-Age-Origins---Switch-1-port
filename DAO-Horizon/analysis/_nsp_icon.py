
import io, os, sys
from PIL import Image
nsp = sys.argv[1]
outdir = sys.argv[2]
os.makedirs(outdir, exist_ok=True)
b = open(nsp, "rb").read()
print("nsp size", len(b))
found = []
i = 0
while True:
    soi = b.find(b"\xff\xd8\xff", i)
    if soi < 0: break
    eoi = b.find(b"\xff\xd9", soi)
    if eoi < 0: break
    blob = b[soi:eoi+2]
    i = soi + 2
    if len(blob) < 2000: continue
    try:
        im = Image.open(io.BytesIO(blob)); im.load()
        found.append((len(blob), im.size, blob, soi))
    except Exception as e:
        pass
print("jpegs found:", [(n, s, hex(o)) for n, s, _, o in found])
# save the largest as a preview and as raw dat for comparison
if found:
    found.sort(reverse=True)
    n, size, blob, off = found[0]
    open(os.path.join(outdir, "nsp-icon.jpg"), "wb").write(blob)
    Image.open(io.BytesIO(blob)).convert("RGB").save(os.path.join(outdir, "nsp-icon.png"))
    print("largest:", size, n, "bytes at", hex(off))
    # compare with the packer's icon dat and the source png
    dat = open(os.path.join(r"B:\\Software\\Vibecoded\\Dragon Age Origins\\DAO-Horizon\\", "build", "nsp", "icon_AmericanEnglish.dat"), "rb").read() if False else None
