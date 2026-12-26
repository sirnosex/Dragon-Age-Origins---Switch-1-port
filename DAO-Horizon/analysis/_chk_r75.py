
import numpy as np
from PIL import Image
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
b = np.asarray(Image.open(r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r73-frame-2785\00_bright.png').convert('RGB'))
print('00.png == 00_bright.png :', np.array_equal(ref,b))
for nm,img in (('1992',a),('2785',ref),('2785bright',b)):
    r = img[0:243,564:702]
    print(nm,'plank region mean',r.reshape(-1,3).mean(axis=0).round(1),
          'colours', len(np.unique(r.reshape(-1,3),axis=0)))
    r2 = img[188:346,717:854]
    print('   fan region mean',r2.reshape(-1,3).mean(axis=0).round(1))
d = np.abs(ref.astype(int)-a.astype(int)).sum(axis=2)
print('diff>90 bbox cols', np.where((d>90).any(axis=0))[0].min(), np.where((d>90).any(axis=0))[0].max())
# global diff stats on the plank rect
print('plank rect diff: mean', d[0:243,564:702].mean().round(1), 'max', d[0:243,564:702].max())
