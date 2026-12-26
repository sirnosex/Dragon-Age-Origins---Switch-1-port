
import hashlib, os
D = r'B:\Downloads\dump-frame-1992'
seen = {}
tot = 0
for n in sorted(os.listdir(D)):
    p = os.path.join(D,n); b = open(p,'rb').read(); h = hashlib.sha256(b).hexdigest()[:12]
    tot += len(b)
    seen.setdefault(h, []).append((n, len(b)))
    print(f'{n} {len(b):>9} {h}')
print('total bytes', tot)
print('distinct images', len(seen), 'of', sum(len(v) for v in seen.values()))
for h,v in seen.items():
    if len(v)>1: print('  identical:', ' '.join(x[0] for x in v))
