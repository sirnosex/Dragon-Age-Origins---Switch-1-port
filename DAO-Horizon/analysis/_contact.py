
import glob, os
from PIL import Image, ImageDraw
files = sorted(glob.glob(r'B:/Downloads/dump-frame-1784/*.ppm'))
labels = {
 '00':'front','01':'first scene resolve','02':'ckpt1 13363000 EF24','03':'ckpt2 136FB000 CA48',
 '04':'ckpt3 13363000 7D7F','05':'ckpt4 13363000 0E7E','06':'ckpt5 14282000 05F1',
 '07':'ckpt6 136FB000 F306','08':'ckpt7 14282000 F306','09':'ckpt8 final composite','10':'ckpt9 before minimap',
 '11':'ckpt10 after minimap','12':'ckpt11 13363000 F72A','13':'target 1024/640','14':'target 1024/1280',
 '15':'target 0/1280','16':'target 1024/160','17':'guest 14282000','18':'guest 13E62000','19':'guest 136FB000','20':'guest 13363000',
}
H=260
ims=[]
for f in files:
    n=os.path.basename(f)[:2]
    im=Image.open(f).convert('RGB')
    w=max(1,int(im.width*H/im.height))
    im=im.resize((w,H),Image.NEAREST)
    ims.append((n,im))
cols=6
rows=(len(ims)+cols-1)//cols
colw=[max([im.width for _,im in ims if ims.index((_,im))%cols==c]+[10]) for c in range(cols)]
# simpler: uniform cell width = max width
cw=max(im.width for _,im in ims)+8
sheet=Image.new('RGB',(cols*cw, rows*(H+22)),(30,30,30))
d=ImageDraw.Draw(sheet)
for i,(n,im) in enumerate(ims):
    r,c=divmod(i,cols)
    x=c*cw+4; y=r*(H+22)+18
    sheet.paste(im,(x,y))
    d.text((x, y-14), n+' '+labels.get(n,''), fill=(255,255,120))
out=r'DAO-Horizon/analysis/r60-frame-1784/_contact.png'
sheet.save(out)
print('saved',out,sheet.size)
