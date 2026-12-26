import os, glob, sys
from PIL import Image
import numpy as np
src = r"B:\Downloads\dump-frame-2785"
out = r"DAO-Horizon\analysis\r73-frame-2785"
os.makedirs(out, exist_ok=True)
for p in sorted(glob.glob(os.path.join(src, "*.ppm"))):
    im = Image.open(p); a = np.asarray(im).astype(np.float32)
    n = os.path.basename(p)
    print("%s %dx%d mean %.1f %.1f %.1f std %.1f min %.0f max %.0f" % (
        n, im.size[0], im.size[1], a[:,:,0].mean(), a[:,:,1].mean(), a[:,:,2].mean(),
        a.std(), a.min(), a.max()))
    im.save(os.path.join(out, n.replace(".ppm", ".png")))