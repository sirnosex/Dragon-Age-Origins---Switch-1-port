
"""What the r177 CAS does to a real frame: 540p render -> 720p present, with and without it.

Matches present.frag: the upscale is the four-tap area average the pass has always used, and Cas() is the same
formula, so the numbers here are what the console computes (float32 aside).
"""
import sys
import numpy as np
from PIL import Image

K = 1.40  # present.frag kCasMaxWeight (the shipped r177 value)

def cas(img, amount):
    pad = np.pad(img, ((1, 1), (1, 1), (0, 0)), mode="edge")
    n = pad[0:-2, 1:-1]; s = pad[2:, 1:-1]; w = pad[1:-1, 0:-2]; e = pad[1:-1, 2:]
    c = img
    stack = np.stack([n, s, w, e])
    mn = stack.min(0); mx = stack.max(0)
    amp = np.clip(np.minimum(mn, 1.0 - mx) / np.maximum(mx, 1.0 / 256.0), 0.0, 1.0)
    wgt = amp * (amount * K)
    avg = (n + s + w + e) * 0.25
    out = c + (c - avg) * wgt
    return np.clip(out, np.minimum(mn, c), np.maximum(mx, c))

def area_upscale(src, w, h):
    """The present's own upscale: four linear taps a quarter of an output pixel around the centre."""
    im = Image.fromarray((np.clip(src, 0, 1) * 255.0 + 0.5).astype(np.uint8))
    sy, sx = src.shape[0], src.shape[1]
    out = np.zeros((h, w, 3), np.float32)
    # bilinear resample (PIL) stands in for the single centre tap; the four-tap average is close enough at 1.33x
    big = np.asarray(im.resize((w, h), Image.BILINEAR), np.float32) / 255.0
    return big

def main():
    path = sys.argv[1]
    out_path = sys.argv[2]
    im = Image.open(path).convert("RGB")
    print("frame:", im.size)
    full = np.asarray(im, np.float32) / 255.0
    # what the console renders when it is at 540p, then what the present makes of it at 720p
    small = np.asarray(im.resize((960, 540), Image.BOX), np.float32) / 255.0
    up = area_upscale(small, 1280, 720)

    tiles, labels = [], []
    for amount in (0.0, 0.4, 1.0):
        img = up if amount == 0.0 else cas(up, amount)
        tiles.append(img)
        labels.append("OFF" if amount == 0.0 else "CAS %d%%" % round(amount * 100))
        if amount:
            d = (img - up) * 255.0
            print("%-9s mean|d|=%.2f/255  max|d|=%.2f/255  pixels moved>2/255: %.1f%%"
                  % (labels[-1], np.abs(d).mean(), np.abs(d).max(), (np.abs(d).max(2) > 2).mean() * 100))

    # a crop with real high-frequency detail (foliage, stone edges), shown at 3x nearest
    lap = np.abs(np.diff(up, axis=0)[:, :-1] - np.diff(up, axis=1)[:-1]).sum(2)
    best, bx, by = -1, 0, 0
    for y in range(0, 720 - 160, 20):
        for x in range(0, 1280 - 240, 20):
            v = float(lap[y:y + 160, x:x + 240].mean())
            if v > best: best, bx, by = v, x, y
    print("crop at", bx, by, "variance %.4f" % best)
    crop = [t[by:by + 160, bx:bx + 240] for t in tiles]
    big = [np.asarray(Image.fromarray((np.clip(c, 0, 1) * 255).astype(np.uint8)).resize((240 * 3, 160 * 3), Image.NEAREST)) for c in crop]
    sep = np.full((160 * 3, 8, 3), 255, np.uint8)
    row = np.concatenate([big[0], sep, big[1], sep, big[2]], axis=1)
    # a second row: the whole 720p frame at half size, same order
    smalls = [np.asarray(Image.fromarray((np.clip(t, 0, 1) * 255).astype(np.uint8)).resize((720, 405), Image.BILINEAR)) for t in tiles]
    sep2 = np.full((405, 8, 3), 255, np.uint8)
    row2 = np.concatenate([smalls[0], sep2, smalls[1], sep2, smalls[2]], axis=1)
    out = np.concatenate([row, np.full((8, row.shape[1], 3), 255, np.uint8), row2], axis=0)
    Image.fromarray(out).save(out_path)
    print("wrote", out_path, out.shape, "order:", " | ".join(labels))

main()
