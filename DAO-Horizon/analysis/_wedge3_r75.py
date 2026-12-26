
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

a = readppm(os.path.join(D,'00.ppm')).astype(np.int16)
R,G,B = a[:,:,0],a[:,:,1],a[:,:,2]
m = (R>110) & (R>G+50) & (G>=B-20) & (B<130)
print('orange px', int(m.sum()))
ys,xs = np.where(m)
if len(ys): print('  bbox x', xs.min(), xs.max(), 'y', ys.min(), ys.max())
# also brighter yellow
m2 = (R>170) & (G>130) & (B<120) & (abs(R-G)<90)
ys,xs = np.where(m2)
print('yellow px', int(m2.sum()), 'bbox', (xs.min(), xs.max(), ys.min(), ys.max()) if len(ys) else None)

# reference r73 frame 2785
ref = np.asarray(Image.open(r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r73-frame-2785\00.png').convert('RGB')).astype(np.int16)
print('ref shape', ref.shape)
if ref.shape == a.shape:
    d = np.abs(ref-a).sum(axis=2)
    print('diff: px>30:', int((d>30).sum()), 'px>90:', int((d>90).sum()))
    mm = d>90
    ys,xs = np.where(mm)
    print('  diff bbox x', xs.min(), xs.max(), 'y', ys.min(), ys.max())
    # column and row profile of big diffs
    colsum = mm.sum(axis=0); rowsum = mm.sum(axis=1)
    nz = np.where(colsum>50)[0]
    print('  cols with >50 diffs:', nz.min() if len(nz) else None, nz.max() if len(nz) else None)
    nzr = np.where(rowsum>50)[0]
    print('  rows with >50 diffs:', nzr.min() if len(nzr) else None, nzr.max() if len(nzr) else None)
    vis = a.copy()
    vis[mm] = [255,0,255]
    Image.fromarray(vis.astype(np.uint8)).save(os.path.join(O,'diff1992_vs_2785.png'))
    # zoom on top right
    c = vis[0:300, 500:854].astype(np.uint8)
    Image.fromarray(c).resize((c.shape[1]*2, c.shape[0]*2), Image.NEAREST).save(os.path.join(O,'diff_topright2x.png'))
    print('saved diff views')
