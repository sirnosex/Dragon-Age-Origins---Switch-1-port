
import numpy as np
from PIL import Image
import os
D = r'B:\Downloads\dump-frame-1992'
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

a0 = readppm(os.path.join(D,'00.ppm')).astype(np.int16)
a7 = readppm(os.path.join(D,'07.ppm')).astype(np.int16)
print('00 vs 07[0:480] identical:', np.array_equal(a0, a7[0:480]))
if not np.array_equal(a0, a7[0:480]):
    d = np.abs(a0-a7[0:480]).sum(axis=2)
    print('  diff px', int((d>0).sum()), 'max', int(d.max()), 'rows with diff', np.unique(np.where(d>0)[0])[:20])
b = a7[480:683]
print('07 rows 480..683 top colours:')
cols,counts = np.unique(b.reshape(-1,3),axis=0,return_counts=True)
o = np.argsort(-counts)[:5]
for k in o: print('   ', tuple(int(v) for v in cols[k]), int(counts[k]))

# r73 wedge colour (45,30,17) match
t = np.array([45,30,17])
d = np.abs(a0-t).max(axis=2)
m = d <= 12
print('near r73 wedge colour (<=12):', int(m.sum()))
if m.sum():
    ys,xs = np.where(m)
    print('  bbox x', xs.min(), xs.max(), 'y', ys.min(), ys.max())
    Image.fromarray((m*255).astype(np.uint8)).save(os.path.join(O,'mask_r73colour.png'))

# largest exactly-constant colour components in 00
flat = a0.reshape(-1,3)
allc, alln = np.unique(flat, axis=0, return_counts=True)
order = np.argsort(-alln)[:15]
H,W,_ = a0.shape
for k in order:
    c = allc[k]; n = int(alln[k])
    if n < 400: continue
    mask = np.all(a0==c, axis=2)
    ys,xs = np.where(mask)
    bw = xs.max()-xs.min()+1; bh = ys.max()-ys.min()+1
    print(f'  colour {tuple(int(v) for v in c)} n={n} bbox {bw}x{bh} at ({xs.min()},{ys.min()}) fill={n/(bw*bh):.3f}')
