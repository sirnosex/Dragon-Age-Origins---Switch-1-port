
import numpy as np
from PIL import Image
import os
O = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r75-frame-1992'
def readppm(p):
    with open(p,'rb') as f: data=f.read()
    parts=[];i=0
    while len(parts)<4:
        while data[i:i+1].isspace(): i+=1
        if data[i:i+1]==b'#':
            while data[i:i+1]!=b'\n': i+=1
            continue
        j=i
        while not data[j:j+1].isspace(): j+=1
        parts.append(data[i:j]);i=j
    i+=1
    w,h=int(parts[1]),int(parts[2])
    return np.frombuffer(data[i:i+w*h*3],dtype=np.uint8).reshape(h,w,3)
a = readppm(r'B:\Downloads\dump-frame-1992\00.ppm').astype(int)
ref = np.asarray(Image.open(r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r73-frame-2785\00.png').convert('RGB')).astype(int)
d = np.abs(ref-a).sum(axis=2)
for t in (25,50,100):
    m = d>t
    ys,xs = np.where(m)
    print(f'thresh {t}: {int(m.sum())} px, bbox x {xs.min()}..{xs.max()} y {ys.min()}..{ys.max()}')
# overlay: 1992 image at 2x, magenta where >50
base = np.clip(a*4,0,255).astype(np.uint8).copy()
base[d>50] = [255,0,255]
im = Image.fromarray(base)
im.save(os.path.join(O,'diffmap_x4.png'))
print('saved')
