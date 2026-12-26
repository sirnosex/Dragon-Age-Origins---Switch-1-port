
import numpy as np
from PIL import Image
import itertools, os
def load(n):
    return np.asarray(Image.open(rf'B:/Downloads/dump-frame-1704/{n}.ppm').convert('RGB')).astype(np.int16)
names=['00','01','02','03','04','05','06','07','08','09','10','11','12','13','14','15','16','17','18','19','20']
ims={n:load(n) for n in names}
print('sizes', {n:ims[n].shape for n in names})
pairs=[('01','02'),('02','04'),('04','05'),('05','12'),('17','18'),('18','20')]
for a,b in pairs:
    A,B=ims[a],ims[b]
    if A.shape!=B.shape:
        print(a,b,'different size',A.shape,B.shape); continue
    d=np.abs(A-B).max(axis=2)
    n=(d>8).sum()
    ys,xs=np.nonzero(d>8)
    print(f'{a}->{b}: changed {n} px ({100.0*n/d.size:.2f}%)', ('bbox x %d..%d y %d..%d'%(xs.min(),xs.max(),ys.min(),ys.max())) if n else '')
