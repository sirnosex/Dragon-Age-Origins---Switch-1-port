
import struct, io, os, re, sys
from PIL import Image, ImageDraw
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")

elf = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game\dao-guest-boot"
d = open(elf, "rb").read()
e_shoff = struct.unpack_from("<Q", d, 0x28)[0]
e_shentsize = struct.unpack_from("<H", d, 0x3A)[0]
e_shnum = struct.unpack_from("<H", d, 0x3C)[0]
e_shstrndx = struct.unpack_from("<H", d, 0x3E)[0]
secs = [struct.unpack_from("<IIQQQQIIQQ", d, e_shoff + i*e_shentsize) for i in range(e_shnum)]
shstr = secs[e_shstrndx]
def nm(off, n):
    e = d.index(b"\x00", off + n)
    return d[off+n:e].decode()
snames = [nm(shstr[4], s[0]) for s in secs]
symtab = secs[snames.index(".symtab")]
strtab = secs[symtab[6]]
for i in range(symtab[5] // 24):
    o = symtab[4] + i*24
    st_name, st_info, st_other, st_shndx, st_value, st_size = struct.unpack_from("<IBBHQQ", d, o)
    if nm(strtab[4], st_name) == "default_font_bin":
        sec = secs[st_shndx]
        ascii_font = d[sec[4] + (st_value - sec[3]):][:8192]
        break

hdr = open(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\menu_cyrillic_glyphs.h", encoding="utf-8").read()
cyr = {int(cp,16): bytes(int(x,16) for x in re.findall(r"0x([0-9A-F]{2})", body))
       for body, cp in re.findall(r"\{((?:0x[0-9A-F]{2},?\s*){32})\},\s*//\s*U\+([0-9A-F]{4})", hdr)}
print("glyphs read:", len(cyr), "ascii font bytes:", len(ascii_font))

def glyph(cp):
    if 0x20 <= cp < 0x7F: return ascii_font[cp*32:cp*32+32]
    g = cyr.get(cp)
    if g and any(g): return g
    return ascii_font[ord('?')*32:ord('?')*32+32]

def text_w(s, scale): return len(s) * 16 * scale

def draw_text(img, x, y, s, rgb, scale, limit_x=None):
    px = img.load()
    for ch in s:
        if limit_x is not None and x + 16*scale > limit_x: break
        g = glyph(ord(ch))
        for r in range(16):
            bits = (g[r*2+1] << 8) | g[r*2]
            if not bits: continue
            for c in range(16):
                if bits & (0x8000 >> c):
                    for sy in range(scale):
                        for sx in range(scale):
                            fx, fy = x + c*scale + sx, y + r*scale + sy
                            if 0 <= fx < img.width and 0 <= fy < img.height: px[fx, fy] = rgb
        x += 16 * scale

def rect(img, x, y, w, h, rgb):
    ImageDraw.Draw(img).rectangle([x, y, x+w-1, y+h-1], fill=rgb)
def outline(img, x, y, w, h, rgb, t):
    ImageDraw.Draw(img).rectangle([x, y, x+w-1, y+h-1], outline=rgb, width=t)

BG=(16,18,24); PANEL=(34,38,48); SEL=(52,78,128); TEXT=(232,236,244); DIM=(146,154,168); ACC=(96,170,255)
ROW_X, ROW_W, ROW_H, ROW_PITCH, ROW_Y0 = 50, 1180, 76, 82, 132

def row(img, r, selected, l1, l2, right):
    y = ROW_Y0 + r*ROW_PITCH
    rect(img, ROW_X, y, ROW_W, ROW_H, SEL if selected else PANEL)
    outline(img, ROW_X, y, ROW_W, ROW_H, ACC if selected else BG, 4 if selected else 2)
    rx = ROW_X + ROW_W - 20 - text_w(right, 1)
    draw_text(img, ROW_X+20, y+12, l1, TEXT, 1, rx-20)
    if l2: draw_text(img, ROW_X+20, y+40, l2, DIM, 1, rx-20)
    draw_text(img, rx, y+26, right, TEXT if selected else DIM, 1)

chars = [("\u0414\u0430\u0440\u0440\u0438\u0430\u043d", "9 save(s)", "38:37:44"), ("Aedan", "2 save(s)", "0:10:13")]
img = Image.new("RGB", (1280,720), BG)
draw_text(img, ROW_X, 26, "Characters", ACC, 2)
draw_text(img, ROW_X, 74, "A opens a character, Y deletes every save of it. B goes back.", DIM, 1)
draw_text(img, ROW_X, 96, "Each deletion asks first.", DIM, 1)
for i,(a,b,c) in enumerate(chars):
    row(img, i, i==0, a, b, c)
img.save(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\_preview_chars.png")

Z = "\u0417\u0430\u043c\u043e\u043a \u041a\u0443\u0441\u043b\u0430\u043d\u0434"          # Замок Кусланд
A = "\u0410\u0432\u0442\u043e\u0441\u043e\u0445\u0440\u0430\u043d\u0435\u043d\u0438\u0435"  # Автосохранение
B = "\u041f\u0435\u0440\u0435\u0434 \u0431\u0438\u0442\u0432\u043e\u0439"                  # Перед битвой
O = "\u041e\u0441\u0442\u0430\u0433\u0430\u0440"                                          # Остагар
K = "\u041a\u0440\u0443\u0433 \u043c\u0430\u0433\u043e\u0432"                              # Круг магов
D = "\u0414\u0430\u0440\u0440\u0438\u0430\u043d"                                          # Дарриан
saves = [(A, Z, "38:37:44"), (B, Z, "38:20:11"), (Z, "", "37:02:55"), (O, O, "36:41:03"),
         (Z, "", "35:58:20"), (K, K, "34:12:07"), (D+" 2", "", "33:44:39")]
img2 = Image.new("RGB", (1280,720), BG)
draw_text(img2, ROW_X, 26, D, ACC, 2)
draw_text(img2, ROW_X, 74, "A deletes this save, Y deletes every save of this character. B goes back.", DIM, 1)
draw_text(img2, ROW_X, 96, "Each deletion asks first.", DIM, 1)
for i,(a,b,c) in enumerate(saves):
    row(img2, i, i==1, a, b, c)
draw_text(img2, ROW_X, ROW_Y0 + 6*ROW_PITCH + ROW_H + 2, "showing 1-7 of 9   (up/down scrolls)", DIM, 1)
img2.save(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\_preview_saves.png")
print("wrote previews")
