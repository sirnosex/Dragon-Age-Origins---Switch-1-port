
import io, os, sys
from PIL import Image, ImageDraw, ImageFont
elf = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game\dao-guest-boot"
d = open(elf, "rb").read()
ascii_font = d[0x2F27308:0x2F27308+8192]
# read the generated table back so the preview shows exactly what the menu will draw
hdr = open(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\menu_cyrillic_glyphs.h", encoding="utf-8").read()
import re
rows = re.findall(r"\{((?:0x[0-9A-F]{2},?\s*){32})\},\s*//\s*U\+([0-9A-F]{4})", hdr)
cyr = {}
for body, cp in rows:
    cyr[int(cp,16)] = bytes(int(x,16) for x in re.findall(r"0x([0-9A-F]{2})", body))
print("read back %d glyphs" % len(cyr))

def cell_of(cp):
    cell = [[0]*16 for _ in range(16)]
    if cp < 0x80:
        g = ascii_font[cp*32:cp*32+32]
    elif cp in cyr:
        g = cyr[cp]
    else:
        g = ascii_font[ord('?')*32:ord('?')*32+32]
    for r in range(16):
        bits = (g[r*2+1] << 8) | g[r*2]
        for c in range(16):
            cell[r][c] = 1 if bits & (0x8000 >> c) else 0
    return cell

def render(text, scale):
    cells = [cell_of(ord(ch)) for ch in text]
    img = Image.new("L", (16*scale*len(cells), 16*scale), 0)
    px = img.load()
    for i, cell in enumerate(cells):
        for r in range(16):
            for c in range(16):
                if cell[r][c]:
                    for sy in range(scale):
                        for sx in range(scale):
                            px[i*16*scale+c*scale+sx, r*scale+sy] = 255
    return img

lines = ["Дарриан", "Замок Кусланд", "Автосохранение", "Aedan  38:37:44", "Дарриан 2 saves", "Ёё Жж Щщ Юю"]
scale = 2
imgs = [render(t, scale) for t in lines]
W = max(i.width for i in imgs)+8; H = sum(i.height+6 for i in imgs)+8
out = Image.new("L", (W,H), 0)
y = 4
for i in imgs:
    out.paste(i, (4,y)); y += i.height+6
out.save(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\_cyr_preview_compact.png")
print("wrote compact preview", out.size)
