
import numpy as np, os, sys
from PIL import Image
D = r'B:\Downloads'
O = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r76-captures'
os.makedirs(O, exist_ok=True)
def readppm(p):
    data = open(p,'rb').read()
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
    w,h=int(parts[1]),int(parts[2]); n=w*h*3
    if len(data)-i != n: i = len(data)-n
    return np.frombuffer(data[i:i+n],dtype=np.uint8).reshape(h,w,3)
for d in ['dump-frame-4491','dump-frame-4593','dump-frame-15176','dump-frame-22998','dump-frame-23123']:
    a = readppm(os.path.join(D,d,'00.ppm')); h,w,_ = a.shape
    p = ((a[:,:,0].astype(np.uint32)<<16) | (a[:,:,1].astype(np.uint32)<<8) | a[:,:,2]).ravel()
    vals,counts = np.unique(p, return_counts=True)
    o = np.argsort(-counts)[:3]
    top = ', '.join(f'#{int(vals[k]):06X}x{int(counts[k])}' for k in o)
    bg = int(vals[o[0]]); nonbg = (p != bg).reshape(h,w)
    ys,xs = np.where(nonbg)
    bbox = (int(xs.min()),int(xs.max()),int(ys.min()),int(ys.max())) if len(ys) else None
    print(f'{d}/00.ppm {w}x{h} unique={len(vals)} top: {top}')
    print(f'    non-bg {int(nonbg.sum())} px ({100.0*nonbg.sum()/(w*h):.2f}%) bbox {bbox}')
    Image.fromarray(np.clip(a.astype(np.int16)*2,0,255).astype(np.uint8)).save(os.path.join(O, f'{d}_00.png'))
print('saved', O)
