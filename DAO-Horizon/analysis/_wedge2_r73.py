import os
from PIL import Image
import numpy as np
d = r"DAO-Horizon\analysis\r73-frame-2785"
a = np.asarray(Image.open(os.path.join(d,'00.png')).convert('RGB')).astype(np.int16)
h, w, _ = a.shape
print('scanline y=120:', [tuple(int(v) for v in a[120, x]) for x in range(580, 720, 20)])
print('scanline y=200:', [tuple(int(v) for v in a[200, x]) for x in range(580, 780, 20)])
seed = a[120, 640].astype(np.float32)
m = np.abs(a.astype(np.float32) - seed).max(axis=2) < 14
cur = np.zeros_like(m); cur[120, 640] = True
for _ in range(1500):
    nxt = cur.copy()
    nxt[1:, :] |= cur[:-1, :]; nxt[:-1, :] |= cur[1:, :]
    nxt[:, 1:] |= cur[:, :-1]; nxt[:, :-1] |= cur[:, 1:]
    nxt &= m
    if np.array_equal(nxt, cur): break
    cur = nxt
ys, xs = np.nonzero(cur)
print('seed colour', tuple(int(v) for v in seed), 'component pixels', int(cur.sum()))
print('component bbox x %d..%d  y %d..%d' % (xs.min(), xs.max(), ys.min(), ys.max()))
for y in range(ys.min(), ys.max() + 1, 25):
    row = np.nonzero(cur[y])[0]
    if len(row): print('   y=%3d x %3d..%3d width %d' % (y, row.min(), row.max(), len(row)))
print('component colour std', a[cur].std(0), 'distinct', len(np.unique(a[cur], axis=0)))
vis = a.astype(np.uint8).copy(); vis[cur] = [255, 0, 255]
Image.fromarray(vis).save(os.path.join(d, 'wedgemask.png'))
Image.fromarray(np.clip(a.astype(np.float32) * 2.6, 0, 255).astype(np.uint8)).save(os.path.join(d, '00_bright.png'))