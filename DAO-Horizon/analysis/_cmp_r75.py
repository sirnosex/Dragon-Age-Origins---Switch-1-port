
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
a = readppm(r'B:\Downloads\dump-frame-1992\00.ppm')
ref = np.asarray(Image.open(r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r73-frame-2785\00.png').convert('RGB'))

def side(x0,x1,y0,y1,sc,name,boost=2):
    A = np.clip(a[y0:y1,x0:x1].astype(np.int16)*boost,0,255).astype(np.uint8)
    B = np.clip(ref[y0:y1,x0:x1].astype(np.int16)*boost,0,255).astype(np.uint8)
    sep = np.full((A.shape[0],4,3),255,np.uint8)
    m = np.concatenate([A,sep,B],axis=1)
    im = Image.fromarray(m)
    im = im.resize((im.width*sc,im.height*sc), Image.NEAREST)
    im.save(os.path.join(O,name)); print(name, im.size)

# left = frame 1992 (no slab), right = frame 2785 (slab)
side(520,854,0,320,2,'cmp_topright_1992_left_2785_right.png',2)
side(520,854,140,360,2,'cmp_mid_1992_left_2785_right.png',3)
