import glob, os
from PIL import Image
out = r'DAO-Horizon/analysis/r60-frame-1784'
os.makedirs(out, exist_ok=True)
for f in sorted(glob.glob(r'B:/Downloads/dump-frame-1784/*.ppm')):
    im = Image.open(f)
    im = im.convert('RGB')
    # upscale small captures 2x nearest so detail is visible
    if im.width <= 200: im = im.resize((im.width*4, im.height*4), Image.NEAREST)
    p = os.path.join(out, os.path.basename(f).replace('.ppm','.png'))
    im.save(p)
    print(os.path.basename(f), im.size)