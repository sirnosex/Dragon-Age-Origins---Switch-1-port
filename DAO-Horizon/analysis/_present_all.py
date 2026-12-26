import re, glob, os

census = re.compile(r'draw-range frame (\d+): .*?submitting draws (\d+)\.\.(\d+), view ([^,]+),')
pres = re.compile(r'draw-range: presenting EDRAM base (\d+) pitch (\d+)')

rows = []
for f in glob.glob(r'B:\Downloads\log\sessions\*.log'):
    cur = None
    for line in open(f, 'r', errors='replace'):
        m = census.search(line)
        if m:
            cur = dict(frame=int(m.group(1)), x=int(m.group(2)), y=int(m.group(3)), view=m.group(4).strip(),
                       base=None, pitch=None, file=os.path.basename(f))
            rows.append(cur)
            continue
        p = pres.search(line)
        if p and cur is not None:
            cur['base'] = int(p.group(1)); cur['pitch'] = int(p.group(2))
rows.sort(key=lambda r: r['frame'])
print("rows:", len(rows))
print("distinct presented (base,pitch):", sorted({(r['base'], r['pitch']) for r in rows if r['base'] is not None}))
print("\ntransitions in (view,base,pitch) with the range at that moment:")
prev = None
for r in rows:
    key = (r['view'], r['base'], r['pitch'])
    if key != prev:
        print(f"  frame {r['frame']:6d} x={r['x']:5d} y={r['y']:5d} view={r['view']:16s} base={str(r['base']):>5s} pitch={str(r['pitch']):>5s}  {r['file']}")
        prev = key
print("\nlowest Y per (view,base,pitch):")
from collections import defaultdict
best = defaultdict(lambda: None)
for r in rows:
    k = (r['view'], r['base'], r['pitch'])
    if r['base'] is not None and (best[k] is None or r['y'] < best[k]['y']):
        best[k] = r
for k, r in sorted(best.items(), key=lambda kv: str(kv[0])):
    print(f"  {k}: lowest y={r['y']} at x={r['x']} frame={r['frame']} {r['file']}")
