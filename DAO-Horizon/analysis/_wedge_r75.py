
import numpy as np
from PIL import Image
import os

src = r'B:\Downloads\dump-frame-1992\00.ppm'
out = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r75-frame-1992'
os.makedirs(out, exist_ok=True)

def readppm(p):
    with open(p,'rb') as f: data = f.read()
    parts=[]; i=0
    while len(parts)<4:
        while data[i:i+1].isspace(): i+=1
        if data[i:i+1]==b'#':
            while data[i:i+1]!=b'\n': i+=1
            continue
        j=i
        while not data[j:j+1].isspace(): j+=1
        parts.append(data[i:j]); i=j
    i+=1
    w,h=int(parts[1]),int(parts[2])
    return np.frombuffer(data[i:i+w*h*3],dtype=np.uint8).reshape(h,w,3)

a = readppm(src).astype(np.int16)
h,w,_ = a.shape
print('size', w, h)

# brighten x6
b = np.clip(a*6,0,255).astype(np.uint8)
Image.fromarray(b).save(os.path.join(out,'00_x6.png'))

R,G,B = a[:,:,0],a[:,:,1],a[:,:,2]
# brown family: warm, dark, R>G>B
brown = (R>B+8) & (G>B) & (R<160) & (R>G)
print('brown px', int(brown.sum()))

# histogram of the exact top colours
rows = np.where(brown.any(axis=1))[0]
colsx = np.where(brown.any(axis=0))[0]
if len(rows): print('brown bbox x', colsx.min(), colsx.max(), 'y', rows.min(), rows.max())

# connected components via simple label propagation with numpy (no scipy)
lab = np.zeros((h,w), np.int32)
cur = 0
ys, xs = np.where(brown)
import sys
seen = np.zeros((h,w), bool)
for y0,x0 in zip(ys,xs):
    if seen[y0,x0]: continue
    cur += 1
    stack=[(y0,x0)]
    seen[y0,x0]=True
    pix=[]
    while stack:
        y,x = stack.pop()
        pix.append((y,x))
        for dy,dx in ((1,0),(-1,0),(0,1),(0,-1),(1,1),(1,-1),(-1,1),(-1,-1)):
            ny,nx=y+dy,x+dx
            if 0<=ny<h and 0<=nx<w and brown[ny,nx] and not seen[ny,nx]:
                seen[ny,nx]=True; stack.append((ny,nx))
    if len(pix) > 200:
        arr=np.array(pix)
        yy,xx = arr[:,0],arr[:,1]
        col = a[yy,xx].mean(axis=0)
        print(f'  comp {cur}: {len(pix)} px bbox x {xx.min()}..{xx.max()} y {yy.min()}..{yy.max()} mean {col.round(1)}')
print('comps', cur)
