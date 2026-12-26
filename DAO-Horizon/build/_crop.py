from PIL import Image
src = r'C:\Users\Puff\.dsh\attachments\v1\objects\27\2759088ea1a1854024915ecd3ffff7555a05783170571a88fb36441b874bc8d2'
im = Image.open(src)
print(im.size)
crop = im.crop((0, 40, 987, 84)).resize((987 * 3, 44 * 3), Image.LANCZOS)
crop.save(r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\_breadcrumb.png')
print('saved')