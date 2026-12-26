
import glob, os
from PIL import Image
out = r'DAO-Horizon/analysis/r62-frame-1704'
os.makedirs(out, exist_ok=True)
for f in sorted(glob.glob(r'B:/Downloads/dump-frame-1704/*.ppm')):
    im = Image.open(f).convert('RGB')
    if im.width <= 200: im = im.resize((im.width*4, im.height*4), Image.NEAREST)
    p = os.path.join(out, os.path.basename(f).replace('.ppm','.png'))
    im.save(p)
print('converted', len(glob.glob(out+'/*.png')))
