import re, glob, collections
files = sorted(glob.glob(r"B:\Downloads\log\sessions\dao_001*.log"))
pat = re.compile(r'geometry frame (\d+): submitted VS ([0-9A-F]+) PS ([0-9A-F]+) prim (\d+) count (\d+)')
groups = collections.defaultdict(lambda: [0, 0, 0])
frames = collections.Counter()
for fp in files:
    for line in open(fp, errors='replace'):
        m = pat.search(line)
        if not m: continue
        fr, vs, ps, prim, count = m.group(1), m.group(2), m.group(3), int(m.group(4)), int(m.group(5))
        frames[fr] += 1
        k = (vs, ps, prim)
        groups[k][0] += 1
        groups[k][1] += count
        groups[k][2] = max(groups[k][2], count)
print('frames with a submit trace:', dict(frames))
print('distinct (VS,PS,prim) groups:', len(groups))
print('prim histogram:', dict(collections.Counter(k[2] for k in groups for _ in range(groups[k][0]))))
print()
print('%-18s %-18s %4s %7s %9s %9s' % ('VS', 'PS', 'prim', 'draws', 'totalN', 'maxN'))
for k, v in sorted(groups.items(), key=lambda kv: -kv[1][0])[:28]:
    print('%-18s %-18s %4d %7d %9d %9d' % (k[0], k[1], k[2], v[0], v[1], v[2]))