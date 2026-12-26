import os
from PIL import Image
src = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\r71-capture'
dst = src
im = Image.open(os.path.join(src, '01.png')).convert('RGB')
print('01 size', im.size)
crops = {
 '01_left':   (0, 150, 340, 360),
 '01_upright':(480, 0, 854, 260),
 '01_full2x': (0, 0, 854, 480),
}
for name, box in crops.items():
    c = im.crop(box)
    if name == '01_full2x':
        c = c.resize((c.width*2, c.height*2), Image.LANCZOS)
    else:
        c = c.resize((c.width*2, c.height*2), Image.NEAREST)
    c.save(os.path.join(dst, name + '.png'))
    print(name, c.size)
