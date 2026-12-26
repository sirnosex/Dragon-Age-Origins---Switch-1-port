
"""A ladder of the one tuning constant (present.frag kCasMaxWeight) on a real frame, on the most detailed crop."""
import sys
import numpy as np
from PIL import Image

def cas(img, amount, k):
    pad = np.pad(img, ((1, 1), (1, 1), (0, 0)), mode="edge")
    n = pad[0:-2, 1:-1]; s = pad[2:, 1:-1]; w = pad[1:-1, 0:-2]; e = pad[1:-1, 2:]
    c = img
    st = np.stack([n, s, w, e])
    mn = st.min(0); mx = st.max(0)
    amp = np.clip(np.minimum(mn, 1.0 - mx) / np.maximum(mx, 1.0 / 256.0), 0.0, 1.0)
    wgt = amp * (amount * k)
    avg = (n + s + w + e) * 0.25
    return np.clip(c + (c - avg) * wgt, np.minimum(mn, c), np.maximum(mx, c))

def main():
    src, out = sys.argv[1], sys.argv[2]
    im = Image.open(src).convert("RGB")
    small = np.asarray(im.resize((960, 540), Image.BOX), np.float32) / 255.0
    up = np.asarray(Image.fromarray((small * 255).astype(np.uint8)).resize((1280, 720), Image.BILINEAR), np.float32) / 255.0

    # the crop with the most high-frequency energy (foliage, stone edges), not the smoothest wall
    lap = np.abs(np.diff(up, axis=0)[:, :-1] - np.diff(up, axis=1)[:-1]).sum(2)
    best, bx, by = -1, 0, 0
    for y in range(0, 720 - 160, 20):
        for x in range(0, 1280 - 240, 20):
            v = float(lap[y:y + 160, x:x + 240].mean())
            if v > best: best, bx, by = v, x, y
    print("detailed crop at (%d,%d) energy %.5f" % (bx, by, best))

    ks = [0.70, 1.40, 2.10, 2.80]
    tiles = [up] + [cas(up, 1.0, k) for k in ks]
    names = ["OFF"] + ["w=%.2f" % k for k in ks]
    for name, t in zip(names[1:], tiles[1:]):
        d = (t - up) * 255.0
        print("%-8s mean|d|=%.2f  max|d|=%.2f  moved>4/255: %.1f%%  moved>8/255: %.1f%%"
              % (name, np.abs(d).mean(), np.abs(d).max(), (np.abs(d).max(2) > 4).mean() * 100, (np.abs(d).max(2) > 8).mean() * 100))

    def zoom(t):
        c = t[by:by + 160, bx:bx + 240]
        return np.asarray(Image.fromarray((np.clip(c, 0, 1) * 255).astype(np.uint8)).resize((240 * 3, 160 * 3), Image.NEAREST))
    sep = np.full((160 * 3, 8, 3), 255, np.uint8)
    row = np.concatenate([zoom(t) for t in tiles[:2]] + [sep] + [zoom(t) for t in tiles[2:] if False] + [], axis=1) if False else None
    parts = []
    for i, t in enumerate(tiles):
        parts.append(zoom(t))
        if i != len(tiles) - 1: parts.append(sep)
    row = np.concatenate(parts, axis=1)
    Image.fromarray(row).save(out)
    print("wrote", out, row.shape, "order:", " | ".join(names), " (3x, 240x160 crop)")

main()
