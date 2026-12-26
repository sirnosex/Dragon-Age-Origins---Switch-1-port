import os
from PIL import Image
import numpy as np
d = r"DAO-Horizon\analysis\r73-frame-2785"
a = np.asarray(Image.open(os.path.join(d,'00.png')).convert('RGB')).astype(np.int16)
h, w, _ = a.shape
r, g, b = a[:,:,0], a[:,:,1], a[:,:,2]
# the wedge is a saturated brown: red well above blue, and warm
m = (r > 90) & (r > g + 12) & (g > b + 8) & (r - b > 45)
ys, xs = np.nonzero(m)
print('brown-ish pixels', m.sum(), 'bbox x', xs.min(), xs.max(), 'y', ys.min(), ys.max())
# restrict to the right half where the artifact is
m2 = m.copy(); m2[:, :470] = False
ys2, xs2 = np.nonzero(m2)
print('right-half brown pixels', m2.sum(), 'bbox x', xs2.min(), xs2.max(), 'y', ys2.min(), ys2.max())
for y in range(0, h, 40):
    row = np.nonzero(m2[y])[0]
    if len(row): print('  y=%3d  x %3d..%3d  n=%d' % (y, row.min(), row.max(), len(row)))
# interior uniformity: a box well inside the wedge
box = a[40:120, 620:700]
print('wedge interior mean', box.reshape(-1,3).mean(0), 'std', box.reshape(-1,3).std(0))
print('wedge interior distinct colours', len(np.unique(box.reshape(-1,3), axis=0)))
# the tent below it, for the colour comparison
tent = a[380:430, 560:660]
print('tent-ish region mean', tent.reshape(-1,3).mean(0), 'std', tent.reshape(-1,3).std(0))