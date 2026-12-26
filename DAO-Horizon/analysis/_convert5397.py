import glob, os
from PIL import Image
out = r"DAO-Horizon/analysis/r63-frame-5397"
os.makedirs(out, exist_ok=True)
for f in sorted(glob.glob(r"B:/Downloads/dump-frame-5397/*.ppm")):
    im = Image.open(f).convert("RGB")
    if im.width <= 200: im = im.resize((im.width*4, im.height*4), Image.NEAREST)
    im.save(os.path.join(out, os.path.basename(f).replace(".ppm",".png")))
print("converted", len(glob.glob(out+"/*.png")))