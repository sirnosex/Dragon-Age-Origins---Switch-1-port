import glob, os
from PIL import Image, ImageDraw
files = sorted(glob.glob(r"B:/Downloads/dump-frame-5397/*.ppm"))
H=320
ims=[]
for f in files:
    im=Image.open(f).convert("RGB")
    w=max(1,int(im.width*H/im.height))
    ims.append((os.path.basename(f)[:2], im.resize((w,H), Image.NEAREST)))
cols=5
rows=(len(ims)+cols-1)//cols
cw=max(im.width for _,im in ims)+8
sheet=Image.new("RGB",(cols*cw, rows*(H+24)),(30,30,30))
d=ImageDraw.Draw(sheet)
for i,(n,im) in enumerate(ims):
    r,c=divmod(i,cols)
    x=c*cw+4; y=r*(H+24)+20
    sheet.paste(im,(x,y))
    d.text((x, y-15), n, fill=(255,255,120))
out=r"DAO-Horizon/analysis/r63-frame-5397/_contact.png"
sheet.save(out)
print("saved",out,sheet.size)