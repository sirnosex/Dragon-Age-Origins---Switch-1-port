
import io, os, struct, subprocess, sys
from PIL import Image, ImageOps

src = sys.argv[1]
outdir = sys.argv[2]
im = Image.open(src).convert("RGBA")
print("source:", im.size, im.mode)
icon = ImageOps.fit(im, (256, 256), method=Image.LANCZOS)
canvas = Image.new("RGBA", (256, 256), (24, 24, 24, 255))
canvas.alpha_composite(icon)
rgb = canvas.convert("RGB")
rgb.save(os.path.join(outdir, "icon-preview-256.png"))
for q in (92, 85, 75, 60, 45):
    buf = io.BytesIO()
    rgb.save(buf, "JPEG", quality=q)
    if buf.tell() <= 100 * 1024:
        print("jpeg quality", q, "bytes", buf.tell())
        jpeg = buf.getvalue()
        break
open(os.path.join(outdir, "icon_AmericanEnglish.dat"), "wb").write(jpeg)
