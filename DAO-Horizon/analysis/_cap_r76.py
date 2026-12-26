
import numpy as np, os
from PIL import Image
D = r'B:\Downloads'
O = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r76-captures'
os.makedirs(O, exist_ok=True)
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
for d in sorted(os.listdir(D)):
    if not d.startswith('dump-frame-'): continue
    for n in sorted(os.listdir(os.path.join(D,d))):
        if not n.endswith('.ppm'): continue
        a = readppm(os.path.join(D,d,n))
        cols,counts = np.unique(a.reshape(-1,3),axis=0,return_counts=True)
        o = np.argsort(-counts)[:4]
        top = ', '.join(f'#{c[0]:02X}{c[1]:02X}{c[2]:02X}x{k}' for c,k in zip(cols[o],counts[o]))
        print(f'{d}/{n} {a.shape[1]}x{a.shape[0]} unique={len(cols)} top: {top}')
        Image.fromarray(np.clip(a.astype(np.int16)*2,0,255).astype(np.uint8)).save(os.path.join(O, f'{d}_{n}'.replace('.ppm','.png')))
print('out', O)
