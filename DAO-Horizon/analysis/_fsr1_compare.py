
"""What r178's two rows look like on a real frame: 540p render -> 720p present."""
import contextlib, io, sys
import numpy as np
from PIL import Image

with contextlib.redirect_stdout(io.StringIO()):       # _easu_check runs its own checks on import
    sys.path.insert(0, str(__import__("pathlib").Path(__file__).parent))
    from _easu_check import easu, bilinear

K = 1.40
def cas(img, amount):
    pad = np.pad(img, ((1, 1), (1, 1), (0, 0)), mode="edge")
    n = pad[0:-2, 1:-1]; s = pad[2:, 1:-1]; w = pad[1:-1, 0:-2]; e = pad[1:-1, 2:]
    c = img
    st = np.stack([n, s, w, e]); mn = st.min(0); mx = st.max(0)
    amp = np.clip(np.minimum(mn, 1.0 - mx) / np.maximum(mx, 1.0 / 256.0), 0.0, 1.0)
    wgt = amp * (amount * K)
    avg = (n + s + w + e) * 0.25
    return np.clip(c + (c - avg) * wgt, np.minimum(mn, c), np.maximum(mx, c))

def main():
    src, out = sys.argv[1], sys.argv[2]
    im = Image.open(src).convert("RGB")
    small = np.asarray(im.resize((960, 540), Image.BOX), np.float32) / 255.0
    lin = bilinear(small, 1280, 720)
    fsr = easu(small, 1280, 720)
    tiles = [lin, cas(lin, 5.0), fsr, cas(fsr, 3.0)]
    names = ["LINEAR", "LINEAR + CAS 500%", "FSR1", "FSR1 + CAS 300%"]
    for n, t, ref in zip(names, tiles, [lin, lin, lin, fsr]):
        d = (t - ref) * 255.0
        print("%-18s vs %-6s mean|d|=%.2f  max|d|=%.2f  moved>4/255: %.1f%%"
              % (n, "LINEAR" if ref is lin else "FSR1", np.abs(d).mean(), np.abs(d).max(), (np.abs(d).max(2) > 4).mean() * 100))

    lap = np.abs(np.diff(fsr, axis=0)[:, :-1] - np.diff(fsr, axis=1)[:-1]).sum(2)
    best, bx, by = -1, 0, 0
    for y in range(0, 720 - 160, 20):
        for x in range(0, 1280 - 240, 20):
            v = float(lap[y:y + 160, x:x + 240].mean())
            if v > best: best, bx, by = v, x, y
    print("detailed crop at (%d,%d)" % (bx, by))

    sep = np.full((480, 8, 3), 255, np.uint8)
    parts = []
    for i, t in enumerate(tiles):
        c = t[by:by + 160, bx:bx + 240]
        parts.append(np.asarray(Image.fromarray((np.clip(c, 0, 1) * 255).astype(np.uint8)).resize((720, 480), Image.NEAREST)))
        if i != len(tiles) - 1: parts.append(sep)
    row = np.concatenate(parts, axis=1)

    parts, sep2 = [], np.full((405, 8, 3), 255, np.uint8)
    for i, t in enumerate(tiles):
        parts.append(np.asarray(Image.fromarray((np.clip(t, 0, 1) * 255).astype(np.uint8)).resize((720, 405), Image.BILINEAR)))
        if i != len(tiles) - 1: parts.append(sep2)
    row2 = np.concatenate(parts, axis=1)
    out_img = np.concatenate([row, np.full((8, row.shape[1], 3), 255, np.uint8), row2], axis=0)
    Image.fromarray(out_img).save(out)
    print("wrote", out, out_img.shape, "order:", " | ".join(names))

main()
