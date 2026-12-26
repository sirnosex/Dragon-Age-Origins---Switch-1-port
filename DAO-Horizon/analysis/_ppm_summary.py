import os, glob, json
import numpy as np
from PIL import Image

src = r'B:\Downloads\dump-frame-10774'
dst = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r71-capture'
os.makedirs(dst, exist_ok=True)
rows = []
for f in sorted(glob.glob(os.path.join(src, '*.ppm'))):
    name = os.path.splitext(os.path.basename(f))[0]
    im = Image.open(f).convert('RGB')
    a = np.asarray(im).astype(np.float32)
    h, w, _ = a.shape
    mean = a.reshape(-1, 3).mean(axis=0)
    nonblack = float((a.max(axis=2) > 16).mean())
    rows.append(dict(name=name, size=f"{w}x{h}", mean=[round(float(x), 1) for x in mean],
                     nonblack=round(nonblack, 4)))
    im.save(os.path.join(dst, name + '.png'))
print(json.dumps(rows, indent=1))
