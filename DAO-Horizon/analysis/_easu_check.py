
"""Checks the EASU port in present.frag against what the reference algorithm must do, and against ground truth."""
import numpy as np
from PIL import Image

# ---- the port, vectorised -------------------------------------------------
def easu(src, out_w, out_h):
    sy, sx = src.shape[:2]
    iy, ix = np.mgrid[0:out_h, 0:out_w]
    px = (ix + 0.5) / out_w * sx - 0.5
    py = (iy + 0.5) / out_h * sy - 0.5
    fpx, fpy = np.floor(px), np.floor(py)
    ffx, ffy = px - fpx, py - fpy
    def tap(rx, ry):
        X = np.clip(fpx + rx, 0, sx - 1).astype(np.int32)
        Y = np.clip(fpy + ry, 0, sy - 1).astype(np.int32)
        return src[Y, X]
    b = tap(0, -1); c = tap(1, -1); e = tap(-1, 0); f = tap(0, 0); g = tap(1, 0); h = tap(2, 0)
    i = tap(-1, 1); j = tap(0, 1); k = tap(1, 1); l = tap(2, 1); n = tap(0, 2); o = tap(1, 2)
    L = lambda q: 0.5 * q[..., 0] + q[..., 1] + 0.5 * q[..., 2]

    dirx = np.zeros_like(ffx); diry = np.zeros_like(ffy); ln = np.zeros_like(ffx)
    def setf(w, lA, lB, lC, lD, lE):
        nonlocal dirx, diry, ln
        lenX = 1.0 / np.maximum(np.maximum(np.abs(lD - lC), np.abs(lC - lB)), 1e-5)
        dX = lD - lB
        dirx = dirx + dX * w
        sX = np.clip(np.abs(dX) * lenX, 0, 1)
        ln = ln + sX * sX * w
        lenY = 1.0 / np.maximum(np.maximum(np.abs(lE - lC), np.abs(lC - lA)), 1e-5)
        dY = lE - lA
        diry = diry + dY * w
        sY = np.clip(np.abs(dY) * lenY, 0, 1)
        ln = ln + sY * sY * w
    setf((1 - ffx) * (1 - ffy), L(b), L(e), L(f), L(g), L(j))
    setf(ffx * (1 - ffy), L(c), L(f), L(g), L(h), L(k))
    setf((1 - ffx) * ffy, L(f), L(i), L(j), L(k), L(n))
    setf(ffx * ffy, L(g), L(j), L(k), L(l), L(o))

    dr2 = dirx * dirx + diry * diry
    zro = dr2 < (1.0 / 32768.0)
    nrm = np.where(zro, 1.0, 1.0 / np.sqrt(np.maximum(dr2, 1e-12)))
    dirx = np.where(zro, 1.0, dirx); diry = np.where(zro, diry, diry)
    dirx = dirx * nrm; diry = diry * nrm
    ln = (ln * 0.5) ** 2
    stretch = (dirx * dirx + diry * diry) / np.maximum(np.maximum(np.abs(dirx), np.abs(diry)), 1e-9)
    len2x = 1.0 + (stretch - 1.0) * ln
    len2y = 1.0 - 0.5 * ln
    lob = 0.5 + ((0.25 - 0.04) - 0.5) * ln
    clp = 1.0 / lob

    mn4 = np.minimum(np.minimum(f, g), np.minimum(j, k))
    mx4 = np.maximum(np.maximum(f, g), np.maximum(j, k))
    aC = np.zeros_like(f); aW = np.zeros_like(ffx)
    def tapw(ox, oy, col):
        nonlocal aC, aW
        ox = ox - ffx; oy = oy - ffy
        vx = ox * dirx + oy * diry
        vy = ox * (-diry) + oy * dirx
        vx = vx * len2x; vy = vy * len2y
        d2 = np.minimum(vx * vx + vy * vy, clp)
        wB = (2.0 / 5.0) * d2 - 1.0
        wA = lob * d2 - 1.0
        wB = wB * wB; wA = wA * wA
        wB = (25.0 / 16.0) * wB - (25.0 / 16.0 - 1.0)
        w = wB * wA
        aC = aC + col * w[..., None]
        aW = aW + w
    for ox, oy, col in [(0,-1,b),(1,-1,c),(-1,1,i),(0,1,j),(0,0,f),(-1,0,e),
                        (1,1,k),(2,1,l),(2,0,h),(1,0,g),(1,2,o),(0,2,n)]:
        tapw(ox, oy, col)
    return np.clip(aC / np.maximum(aW, 1e-8)[..., None], mn4, mx4)

def bilinear(src, w, h):
    return np.asarray(Image.fromarray((np.clip(src,0,1)*255).astype(np.uint8)).resize((w, h), Image.BILINEAR), np.float32) / 255.0

def psnr(a, b):
    mse = float(((a - b) ** 2).mean())
    return 99.0 if mse <= 0 else 10 * np.log10(1.0 / mse)

fails = 0
def check(name, cond, extra=""):
    global fails
    if not cond: fails += 1
    print(("PASS  " if cond else "FAIL  ") + name + ("   " + extra if extra else ""))

# ---- 1. a flat patch is untouched ----------------------------------------
flat = np.full((40, 60, 3), 0.42, np.float32)
out = easu(flat, 80, 53)
check("flat image is reproduced exactly", np.abs(out - 0.42).max() < 1e-5, "max err %.2e" % np.abs(out - 0.42).max())

# ---- 2. a linear ramp is reproduced (a symmetric kernel must pass it through) ----
yy, xx = np.mgrid[0:60, 0:80]
ramp = np.zeros((60, 80, 3), np.float32)
ramp[..., 0] = xx / 79.0 * 0.6 + 0.2
ramp[..., 1] = yy / 59.0 * 0.5 + 0.25
ramp[..., 2] = (xx + yy) / 138.0 * 0.4 + 0.3
small = np.asarray(Image.fromarray((ramp * 255).astype(np.uint8)).resize((60, 45), Image.BOX), np.float32) / 255.0
big = easu(small, 80, 60)
# the ideal: the same ramp sampled on the output grid
ideal = np.zeros((60, 80, 3), np.float32)
ideal[..., 0] = xx / 79.0 * 0.6 + 0.2
ideal[..., 1] = yy / 59.0 * 0.5 + 0.25
ideal[..., 2] = (xx + yy) / 138.0 * 0.4 + 0.3
err = np.abs(big - ideal).max()
check("a linear ramp survives the filter", err < 2.0 / 255.0, "max err %.2f/255" % (err * 255))

# ---- 3. never outside the four nearest taps -------------------------------
rng = np.random.default_rng(7)
noisy = rng.random((45, 60, 3), dtype=np.float32)
out = easu(noisy, 80, 60)
# recompute the four nearest for the same grid to compare
sy, sx = noisy.shape[:2]
iy, ix = np.mgrid[0:60, 0:80]
px = (ix + 0.5) / 80 * sx - 0.5; py = (iy + 0.5) / 60 * sy - 0.5
fpx, fpy = np.floor(px), np.floor(py)
def tap(rx, ry):
    return noisy[np.clip(fpy + ry, 0, sy - 1).astype(int), np.clip(fpx + rx, 0, sx - 1).astype(int)]
mn4 = np.minimum(np.minimum(tap(0,0), tap(1,0)), np.minimum(tap(0,1), tap(1,1)))
mx4 = np.maximum(np.maximum(tap(0,0), tap(1,0)), np.maximum(tap(0,1), tap(1,1)))
check("random image stays inside the nearest-tap range", bool(((out >= mn4 - 1e-6) & (out <= mx4 + 1e-6)).all()))

# ---- 4. against ground truth on synthetic content -------------------------
gy, gx = np.mgrid[0:720, 0:1280]
gt = np.zeros((720, 1280, 3), np.float32)
# a slanted hard edge, a circle, and fine diagonal stripes: the three things an upscaler is judged on
slant = (gx * 0.7 + gy * 0.3)
gt[..., 0] = np.clip((slant - 400) / 3.0, 0, 1)
circle = np.sqrt((gx - 900.0) ** 2 + (gy - 300.0) ** 2)
gt[..., 1] = np.clip((250 - circle) / 3.0, 0, 1) * 0.8 + 0.1
stripes = 0.5 + 0.5 * np.sin((gx + gy) * 0.9)
gt[..., 2] = np.where((gx > 200) & (gx < 600) & (gy > 450) & (gy < 700), stripes * 0.9 + 0.05, 0.35)
small_gt = np.asarray(Image.fromarray((gt * 255).astype(np.uint8)).resize((960, 540), Image.BOX), np.float32) / 255.0
b_up = bilinear(small_gt, 1280, 720)
e_up = easu(small_gt, 1280, 720)
pb, pe = psnr(b_up, gt), psnr(e_up, gt)
check("EASU beats bilinear against ground truth", pe > pb, "bilinear %.2f dB -> EASU %.2f dB (+%.2f)" % (pb, pe, pe - pb))

# and on the edge band alone, where the direction logic has to earn its keep
band = np.zeros((720, 1280), bool)
band[150:450, 100:700] = True
eb = psnr(b_up[band], gt[band]); ee = psnr(e_up[band], gt[band])
check("EASU beats bilinear on the edge band too", ee > eb, "%.2f dB -> %.2f dB (+%.2f)" % (eb, ee, ee - eb))

print("\n" + ("ALL CHECKS PASS" if fails == 0 else "%d CHECK(S) FAILED" % fails))
