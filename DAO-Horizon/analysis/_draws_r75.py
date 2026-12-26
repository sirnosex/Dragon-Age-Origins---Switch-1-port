
import re, collections
p = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\_all_r75.log'
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
cen = re.compile(r'draw-range frame (\d+): (\d+) draws, (\d+) skipped .*submitting draws (\d+)\.\.(\d+), view (\w+), submitted primitives: (\d+) triangle, (\d+) quad, (\d+) rectangle')
out = []
for l in lines:
    m = cen.search(l)
    if m:
        out.append((int(m.group(1)), int(m.group(4)), int(m.group(5)), m.group(6), int(m.group(7)), int(m.group(8)), int(m.group(9))))
print('census lines', len(out))
# print ones after frame 1992
sel = [o for o in out if o[0] >= 1985]
print('from 1985 on (frame, X, Y, view, tri, quad, rect):')
for o in sel[:40]: print('  ', o)
print('  ...')
for o in sel[-12:]: print('  ', o)

# per-draw inventory for two frames
idx = re.compile(r'geometry index frame (\d+) draw (\d+) VS (\w+) PS (\w+) guest (\w+) format (\d+)-bit endian (\d+) count (\d+)/(\d+) range (\d+)\.\.(\d+) vertex limit (\d+) source (\w+) restart (\d+)')
inv = collections.defaultdict(dict)
for l in lines:
    m = idx.search(l)
    if m:
        f = int(m.group(1))
        inv[f][int(m.group(2))] = (m.group(3), m.group(4), m.group(5), int(m.group(8)), int(m.group(10)), int(m.group(11)), int(m.group(12)), m.group(13))
print('frames with detail:', sorted(inv)[:5], '...', sorted(inv)[-5:], 'count', len(inv))
for f in (1992, 2785, 2786):
    if f in inv:
        d = inv[f]
        print(f'frame {f}: {len(d)} draws logged, draws {min(d)}..{max(d)}')
a, b = inv.get(1992, {}), inv.get(2785, {})
if a and b:
    common = set(a) & set(b)
    print('common draws', len(common), 'only1992', sorted(set(a)-set(b))[:10], 'only2785', sorted(set(b)-set(a))[:10])
    diff = [k for k in sorted(common) if a[k] != b[k]]
    print('draws whose params differ:', len(diff))
    for k in diff[:20]:
        print('  draw', k, '1992', a[k])
        print('       ', '2785', b[k])
