
import numpy as np
from PIL import Image
import os, collections

src = r'B:\Downloads\dump-frame-1992'
out = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r75-frame-1992'
os.makedirs(out, exist_ok=True)

def readppm(p):
    with open(p,'rb') as f:
        data = f.read()
    # parse header
    parts = []
    i = 0
    while len(parts) < 4:
        # skip whitespace/comments
        while data[i:i+1].isspace(): i += 1
        if data[i:i+1] == b'#':
            while data[i:i+1] != b'\n': i += 1
            continue
        j = i
        while not data[j:j+1].isspace(): j += 1
        parts.append(data[i:j]); i = j
    i += 1
    w, h = int(parts[1]), int(parts[2])
    a = np.frombuffer(data[i:i+w*h*3], dtype=np.uint8).reshape(h,w,3)
    return a

for name in sorted(os.listdir(src)):
    if not name.endswith('.ppm'): continue
    a = readppm(os.path.join(src,name))
    h,w,_ = a.shape
    flat = a.reshape(-1,3)
    cols, counts = np.unique(flat, axis=0, return_counts=True)
    order = np.argsort(-counts)
    top = [(tuple(int(v) for v in cols[k]), int(counts[k])) for k in order[:6]]
    print(f'== {name} {w}x{h} unique={len(cols)}')
    print('   top:', ', '.join(f'#{c[0]:02X}{c[1]:02X}{c[2]:02X}x{n}' for c,n in top))
    Image.fromarray(a).save(os.path.join(out, name.replace('.ppm','.png')))
print('saved to', out)
