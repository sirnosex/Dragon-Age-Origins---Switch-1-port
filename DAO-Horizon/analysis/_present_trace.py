import re, glob, os

f = r'B:\Downloads\log\sessions\dao_001.log'
census = re.compile(r'draw-range frame (\d+): .*?submitting draws (\d+)\.\.(\d+), view ([^,]+),')
pres = re.compile(r'draw-range: presenting EDRAM base (\d+) pitch (\d+)')
ts = re.compile(r'^\[(\d{2}:\d{2}:\d{2})')

cur = None
rows = []
for line in open(f, 'r', errors='replace'):
    m = census.search(line)
    if m:
        cur = dict(frame=int(m.group(1)), x=int(m.group(2)), y=int(m.group(3)), view=m.group(4).strip(),
                   base=None, pitch=None, t=(ts.search(line).group(1) if ts.search(line) else ''))
        rows.append(cur)
        continue
    p = pres.search(line)
    if p and cur is not None:
        cur['base'] = int(p.group(1)); cur['pitch'] = int(p.group(2))

print("frame     time       x     y  view              base  pitch")
for r in rows:
    print(f"{r['frame']:6d}  {r['t']}  {r['x']:5d} {r['y']:5d}  {r['view']:16s}  {str(r['base']):>5s} {str(r['pitch']):>5s}")
