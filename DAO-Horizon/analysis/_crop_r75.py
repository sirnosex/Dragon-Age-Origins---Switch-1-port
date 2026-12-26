
import numpy as np
from PIL import Image
import os
D = r'B:\Downloads\dump-frame-1992'
O = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r75-frame-1992'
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

def crop(a,name,x0,y0,x1,y1,scale=3,boost=1):
    c = a[y0:y1, x0:x1].astype(np.int16)*boost
    c = np.clip(c,0,255).astype(np.uint8)
    im = Image.fromarray(c)
    im = im.resize((im.width*scale, im.height*scale), Image.NEAREST)
    im.save(os.path.join(O,name))
    print(name, im.size)

a0 = readppm(os.path.join(D,'00.ppm'))
a6 = readppm(os.path.join(D,'06.ppm'))
a7 = readppm(os.path.join(D,'07.ppm'))
print('shapes', a0.shape, a6.shape, a7.shape)
crop(a0,'c00_right3x.png',700,60,854,260,3,1)
crop(a0,'c00_right6x.png',700,60,854,260,3,2)
crop(a6,'c06_full.png',0,0,854,726,1,2)
crop(a6,'c06_mid.png',200,120,700,500,2,2)
crop(a7,'c07_full.png',0,0,854,683,1,2)
