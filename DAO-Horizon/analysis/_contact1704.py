
import glob, os
from PIL import Image, ImageDraw
files = sorted(glob.glob(r'B:/Downloads/dump-frame-1704/*.ppm'))
labels = {'00':'front','01':'scene resolve','02':'ckpt1 13363000 EF24','03':'ckpt2 136FB000 CA48','04':'ckpt3 13363000 7D7F','05':'ckpt4 13363000 9F7D','06':'ckpt5 14282000 05F1','07':'ckpt6 136FB000 F306','08':'ckpt7 14282000 F306','09':'ckpt8 final composite','10':'ckpt9 minimap 13E62','11':'ckpt10 minimap 13E62','12':'ckpt11 13363000 F72A','13':'target 1024/640','14':'target 1024/1280','15':'target 0/1280','16':'target 1024/160','17':'guest 14282000','18':'guest 136FB000','19':'guest 13E62000','20':'guest 13363000'}
H=300
ims=[]
for f in files:
    n=os.path.basename(f)[:2]
    im=Image.open(f).convert('RGB')
    w=max(1,int(im.width*H/im.height))
    im=im.resize((w,H),Image.NEAREST)
    ims.append((n,im))
cols=5
rows=(len(ims)+cols-1)//cols
cw=max(im.width for _,im in ims)+8
sheet=Image.new('RGB',(cols*cw, rows*(H+24)),(30,30,30))
d=ImageDraw.Draw(sheet)
for i,(n,im) in enumerate(ims):
    r,c=divmod(i,cols)
    x=c*cw+4; y=r*(H+24)+20
    sheet.paste(im,(x,y))
    d.text((x, y-15), n+' '+labels.get(n,''), fill=(255,255,120))
out=r'DAO-Horizon/analysis/r62-frame-1704/_contact.png'
sheet.save(out)
print('saved',out,sheet.size)
