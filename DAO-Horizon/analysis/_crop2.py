import os
from PIL import Image
src = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r71-capture'
im = Image.open(os.path.join(src, '01.png')).convert('RGB')
box = (0, 140, 460, 350)
c = im.crop(box).resize(((box[2]-box[0])*3, (box[3]-box[1])*3), Image.LANCZOS)
c.save(os.path.join(src, '01_midleft3x.png'))
print('saved', c.size)
# also a wider context strip at 1.5x
box2 = (0, 120, 620, 400)
c2 = im.crop(box2).resize((int((box2[2]-box2[0])*1.5), int((box2[3]-box2[1])*1.5)), Image.LANCZOS)
c2.save(os.path.join(src, '01_context15x.png'))
print('saved', c2.size)
