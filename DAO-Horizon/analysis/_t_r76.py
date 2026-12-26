
import numpy as np, os, time, sys
t0=time.time()
D = r'B:\Downloads\dump-frame-15176\00.ppm'
data = open(D,'rb').read()
print('read', len(data), round(time.time()-t0,2)); sys.stdout.flush()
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
n=w*h*3
if len(data)-i != n: i = len(data)-n
a = np.frombuffer(data[i:i+n],dtype=np.uint8).reshape(h,w,3)
print('parsed', a.shape, round(time.time()-t0,2)); sys.stdout.flush()
p = ((a[:,:,0].astype(np.uint32)<<16) | (a[:,:,1].astype(np.uint32)<<8) | a[:,:,2]).ravel()
print('packed', round(time.time()-t0,2)); sys.stdout.flush()
vals,counts = np.unique(p, return_counts=True)
print('unique', len(vals), round(time.time()-t0,2)); sys.stdout.flush()
o = np.argsort(-counts)[:3]
print(', '.join(f'#{int(vals[k]):06X}x{int(counts[k])}' for k in o))
