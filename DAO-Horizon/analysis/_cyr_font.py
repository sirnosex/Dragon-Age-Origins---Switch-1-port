
import io, os, sys, struct
from PIL import Image, ImageDraw, ImageFont
sys.stdout = io.TextIOWrapper(sys.stdout.buffer, encoding="utf-8", errors="replace")

elf = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\build\guest-deko3d-game\dao-guest-boot"
d = open(elf, "rb").read()
ascii_font = d[0x2F27308:0x2F27308+8192]

FONT_PATH = r"C:\Windows\Fonts\consola.ttf"
SIZE = 22
BASE = 14
THRESH = 96
LO, HI = 0x400, 0x460
CANVAS = 96
CX = 48

def ascii_cell(ch):
    g = ascii_font[ord(ch)*32:(ord(ch)+1)*32]
    cell = [[0]*16 for _ in range(16)]
    for r in range(16):
        bits = (g[r*2+1] << 8) | g[r*2]
        for c in range(16):
            cell[r][c] = 1 if bits & (0x8000 >> c) else 0
    return cell

f = ImageFont.truetype(FONT_PATH, SIZE)
cells = {}
missing = []
for cp in range(LO, HI):
    img = Image.new("L", (CANVAS, CANVAS), 0)
    ImageDraw.Draw(img).text((CX, BASE), chr(cp), font=f, fill=255, anchor="ls")
    bb = img.getbbox()
    if not bb:
        missing.append(cp); cells[cp] = None; continue
    px = img.load()
    cell = [[0]*16 for _ in range(16)]
    src_x0 = bb[2] - 16           # canvas x that becomes cell column 0
    for r in range(16):
        for c in range(16):
            x = src_x0 + c
            if 0 <= x < CANVAS and px[x, r] >= THRESH:
                cell[r][c] = 1
    cells[cp] = cell

print("missing codepoints:", ["U+%04X" % c for c in missing])
wides = []
for cp, cell in cells.items():
    if cell is None: continue
    cols = [c for r in range(16) for c in range(16) if cell[r][c]]
    rows = [r for r in range(16) for c in range(16) if cell[r][c]]
    wides.append((cp, min(cols), max(cols), min(rows), max(rows)))
print("ink col ranges: min-left=%d, max-right=%d" % (min(w[1] for w in wides), max(w[2] for w in wides)))
print("ink row ranges: min-top=%d, max-bottom=%d" % (min(w[3] for w in wides), max(w[4] for w in wides)))

def cell_bytes(cell):
    out = bytearray(32)
    for r in range(16):
        left = right = 0
        for c in range(8):
            if cell[r][c]: right |= 0x80 >> c
            if cell[r][c+8]: left |= 0x80 >> c
        out[r*2] = left; out[r*2+1] = right
    return bytes(out)

# --- preview -------------------------------------------------------------
def render_text(text, scale):
    cells_list = []
    for ch in text:
        cp = ord(ch)
        if cp < 0x80: cells_list.append(ascii_cell(ch))
        elif cp in cells and cells[cp] is not None: cells_list.append(cells[cp])
        else: cells_list.append(ascii_cell("?"))
    w = 16*scale*len(cells_list); h = 16*scale
    img = Image.new("L", (max(1,w), h), 0)
    px = img.load()
    for i, cell in enumerate(cells_list):
        for r in range(16):
            for c in range(16):
                if not cell[r][c]: continue
                for sy in range(scale):
                    for sx in range(scale):
                        px[i*16*scale + c*scale + sx, r*scale + sy] = 255
    return img

lines = ["Дарриан", "Замок Кусланд", "Автосохранение (1) - 38:37:44",
         "Дарриан Ёёйцукенгшщзфывапролджэячсмитьбю",
         "АаБбВвГгДдЕеЖжЗзИиЙйКкЛлМмНнОоПпРрСсТтУуФфХхЦцЧчШшЩщЪъЫыЬьЭэЮюЯя"]
for scale in (2, 1):
    imgs = [render_text(t, scale) for t in lines]
    W = max(i.width for i in imgs); H = sum(i.height + 4*scale for i in imgs)
    out = Image.new("L", (W, H), 0)
    y = 0
    for i in imgs:
        out.paste(i, (0, y)); y += i.height + 4*scale
    out = out.resize((W*2, H*2), Image.NEAREST)
    p = r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\_cyr_preview_%dx.png" % scale
    out.save(p)
    print("wrote", p, out.size)

# --- C++ header ----------------------------------------------------------
hdr = []
hdr.append("// The menu's Cyrillic glyphs: 16x16 one-bit cells for U+0400..U+045F, the same layout as libnx's")
hdr.append("// default_font_bin (16 rows of two little-endian bytes a row, the second byte the left eight pixels).")
hdr.append("// The console font has no Cyrillic at all, so a name typed in Russian drew as whatever the byte indices")
hdr.append("// happened to be. Rendered from Consolas at 22 px, thresholded at 96, with the cap height, the baseline")
hdr.append("// (row 14) and the right edge (column 15) matched to the console font's own, so the two sit on one line.")
hdr.append("// Regenerate with analysis/_cyr_font.py. An entry of all zeros is a letter the font does not have, and")
hdr.append("// the drawing code shows those as '?'.")
hdr.append("#pragma once")
hdr.append("")
hdr.append("#include <switch.h>")
hdr.append("")
hdr.append("namespace dao_menu")
hdr.append("{")
hdr.append("")
hdr.append("constexpr int kCyrFirst = 0x%04X;" % LO)
hdr.append("constexpr int kCyrCount = %d;" % (HI-LO))
hdr.append("constexpr int kCyrBytes = 32;")
hdr.append("")
hdr.append("constexpr u8 kCyrGlyphs[kCyrCount][kCyrBytes] = {")
for cp in range(LO, HI):
    cell = cells[cp]
    b = cell_bytes(cell) if cell is not None else bytes(32)
    hdr.append("    {%s},  // U+%04X %s" % (", ".join("0x%02X" % x for x in b), cp, chr(cp)))
hdr.append("};")
hdr.append("")
hdr.append("}  // namespace dao_menu")
open(r"B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\menu_cyrillic_glyphs.h", "w", encoding="utf-8", newline="\n").write("\n".join(hdr) + "\n")
print("wrote menu_cyrillic_glyphs.h")
# art check
for ch in "ДЖЩюё":
    cell = cells[ord(ch)]
    print("--- %s" % ch)
    for r in range(16):
        print("".join("#" if cell[r][c] else "." for c in range(16)))
