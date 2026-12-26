
import numpy as np, glob, os
from PIL import Image
# normalised region: right part of the upper half, in fractional coords
x0,x1,y0,y1 = 0.70,0.99,0.06,0.42
for f in sorted(glob.glob(r'B:/Downloads/dump-frame-1704/*.ppm')):
    im = np.asarray(Image.open(f).convert('RGB')).astype(np.float32)
    H,W,_=im.shape
    reg = im[int(H*y0):int(H*y1), int(W*x0):int(W*x1)]
    m = reg.reshape(-1,3).mean(axis=0); s = reg.reshape(-1,3).std(axis=0).mean()
    print(f'{os.path.basename(f)} {W}x{H} mean {m[0]:6.1f} {m[1]:6.1f} {m[2]:6.1f}  std {s:5.2f}')
