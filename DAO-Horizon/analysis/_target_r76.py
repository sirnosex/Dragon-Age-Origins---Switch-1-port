
import numpy as np, os
from PIL import Image
D = r'B:\Downloads'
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
for tag in ['01.ppm','02.ppm']:
    a = readppm(os.path.join(D,'dump-frame-15176',tag)); h,w,_ = a.shape
    p = ((a[:,:,0].astype(np.uint32)<<16) | (a[:,:,1].astype(np.uint32)<<8) | a[:,:,2])
    vals,counts = np.unique(p.ravel(), return_counts=True)
    o = np.argsort(-counts)[:3]
    bg = int(vals[o[0]])
    nonbg = p != bg
    rows = nonbg.sum(axis=1)
    nz = np.where(rows > 0)[0]
    print(tag, '%dx%d' % (w,h), 'unique', len(vals), 'top', ', '.join('#%06Xx%d' % (int(vals[k]), int(counts[k])) for k in o))
    print('    rows with content:', (nz.min(), nz.max()) if len(nz) else None, ' of', h, '  cols', np.where(nonbg.any(axis=0))[0][[0,-1]] if nonbg.any() else None)
    # row coverage profile (every 32 rows)
    prof = [int(rows[i]) for i in range(0,h,32)]
    print('    row coverage every 32:', prof)
    if tag == '02.ppm':
        Image.fromarray(np.clip(a.astype(np.int16)*2,0,255).astype(np.uint8)).save(os.path.join(O,'15176_02_x2.png'))
