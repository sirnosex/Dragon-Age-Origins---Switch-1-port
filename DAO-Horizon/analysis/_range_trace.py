import os, re, glob, json

pat = re.compile(r'draw-range frame (\d+): (\d+) draws, (\d+) skipped \(([^)]*)\); submitting draws (\d+)\.\.(\d+), view ([^,]+), submitted primitives: (\d+) triangle, (\d+) quad, (\d+) rectangle')
ts = re.compile(r'^\[(\d{4}-\d\d-\d\d \d\d:\d\d:\d\d)')

rows = []
for f in glob.glob(r'B:\Downloads\log\sessions\*.log'):
    for line in open(f, 'r', errors='replace'):
        m = pat.search(line)
        if m:
            t = ts.search(line)
            rows.append(dict(t=t.group(1) if t else '', frame=int(m.group(1)), draws=int(m.group(2)),
                             skipped=int(m.group(3)), why=m.group(4), x=int(m.group(5)), y=int(m.group(6)),
                             view=m.group(7).strip(), tri=int(m.group(8)), quad=int(m.group(9)), rect=int(m.group(10)),
                             file=os.path.basename(f)))
rows.sort(key=lambda r: r['frame'])
print("total census lines:", len(rows))
print("frame span:", rows[0]['frame'], "->", rows[-1]['frame'], " time", rows[0]['t'], "->", rows[-1]['t'])
# distinct view states
from collections import Counter
print("views:", Counter(r['view'] for r in rows))
# find the low-Y excursions
low = sorted(rows, key=lambda r: r['y'])[:25]
print("\nlowest Y values:")
for r in low:
    print(f"  y={r['y']:5d} x={r['x']:5d} view={r['view']:16s} tri={r['tri']:4d} quad={r['quad']:3d} rect={r['rect']:2d} frame={r['frame']} {r['t']} {r['file']}")
# distinct (x,y) pairs ordered by frame, compressed
print("\nrange trajectory (compressed, consecutive duplicates removed):")
prev = None
for r in rows:
    key = (r['x'], r['y'], r['view'])
    if key != prev:
        print(f"  frame {r['frame']:5d} {r['t']} x={r['x']:5d} y={r['y']:5d} view={r['view']:16s} tri={r['tri']:4d}")
        prev = key
