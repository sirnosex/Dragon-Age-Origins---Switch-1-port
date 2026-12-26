
import numpy as np, os
from PIL import Image
O = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r76-captures'
def readppm(p):
    data = open(p,'rb').read()
    toks=[]; i=0
    while len(toks) < 4:
        while i < len(data) and (data[i:i+1].isspace() or data[i] == 0): i += 1
        j = i
        while j < len(data) and not (data[j:j+1].isspace() or data[j] == 0): j += 1
        toks.append(data[i:j]); i = j
    if i < len(data) and (data[i] == 0 or data[i:i+1].isspace()): i += 1
    w,h = int(toks[1]), int(toks[2]); n = w*h*3
    if len(data)-i != n: i = len(data)-n
    return np.frombuffer(data[i:i+n], dtype=np.uint8).reshape(h,w,3)
a = readppm(r'B:\Downloads\dump-frame-15176\02.ppm')
band = a[500:730]
Image.fromarray(np.clip(band.astype(np.int16)*2,0,255).astype(np.uint8)).save(os.path.join(O,'15176_target_band.png'))
# per-row non-black span
p = a.astype(int).sum(axis=2)
nb = p > 12
for y in range(505, 725, 8):
    xs = np.where(nb[y])[0]
    print('row %4d  n=%4d  x %s' % (y, len(xs), (int(xs.min()), int(xs.max())) if len(xs) else '-'))
print('saved band png', band.shape)
