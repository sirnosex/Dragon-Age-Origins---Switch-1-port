import glob, hashlib, os
src = r"B:\Downloads\dump-frame-2785"
h = {}
for p in sorted(glob.glob(os.path.join(src, '*.ppm'))):
    d = open(p, 'rb').read()
    k = hashlib.sha256(d).hexdigest()[:16]
    h.setdefault(k, []).append((os.path.basename(p), len(d)))
for k, v in h.items():
    print(k, '->', ', '.join('%s(%d)' % x for x in v))