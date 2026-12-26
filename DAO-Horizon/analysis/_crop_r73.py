import os
from PIL import Image, ImageEnhance
import numpy as np
src = r"DAO-Horizon\analysis\r73-frame-2785\00.png"
out = r"DAO-Horizon\analysis\r73-frame-2785"
im = Image.open(src).convert('RGB')
a = np.asarray(im).astype(np.float32)
# brighten: the camp is a night scene, the wedge edge is what matters
b = np.clip(a * 2.6, 0, 255).astype(np.uint8)
Image.fromarray(b).save(os.path.join(out, '00_bright.png'))
for name, box, z in [
    ('right',  (470, 0, 854, 340), 3),
    ('right2', (560, 0, 800, 330), 4),
    ('full',   (0, 0, 854, 480), 2),
]:
    c = Image.fromarray(b).crop(box)
    c = c.resize((c.width * z, c.height * z), Image.NEAREST)
    c.save(os.path.join(out, '00_%s.png' % name))
    print(name, c.size)
# edge detection on the right half to trace the hard straight edges
g = np.asarray(Image.fromarray(b).convert('L')).astype(np.int16)
gy = np.abs(np.diff(g, axis=0)); gx = np.abs(np.diff(g, axis=1))
print('max horizontal gradient (vertical edge) right half:', int(gx[:, 400:].max()))
print('max vertical gradient (horizontal edge) right half:', int(gy[:, 400:].max()))