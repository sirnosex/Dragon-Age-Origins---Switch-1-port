
import numpy as np, os
from PIL import Image
D = r'B:\Downloads'
O = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r76-captures'
os.makedirs(O, exist_ok=True)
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
for d in ['dump-frame-4491','dump-frame-4593','dump-frame-15176','dump-frame-22998','dump-frame-23123']:
    a = readppm(os.path.join(D,d,'00.ppm')); h,w,_ = a.shape
    y0 = int(round(h*(1-0.2889)))
    band = a[y0:h]
    img = Image.fromarray(band).resize((854,480), Image.LANCZOS)
    g = np.clip(np.asarray(img).astype(np.int16)*2,0,255).astype(np.uint8)
    Image.fromarray(g).save(os.path.join(O, d + '_band854.png'))
    print(d, 'band rows', y0, h, '->', g.shape)
print('done')
