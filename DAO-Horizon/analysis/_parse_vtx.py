
import re, collections
path = r'B:/Downloads/log/sessions/dao_002.3.log'
pat = re.compile(r'geometry vertex frame 1784 draw (\d+) VS ([0-9A-F]+) PS ([0-9A-F]+) fetch (\d+) guest ([0-9A-F]+) endian \d+ stride (\d+) available (\d+) bound (\d+) vertices (\d+) source (\S+)')
rows=[]
for line in open(path, encoding='utf-8', errors='ignore'):
    m = pat.search(line)
    if m:
        d,vs,ps,fc,guest,stride,avail,bound,verts,src = m.groups()
        rows.append((int(d),vs,ps,int(fc),guest,int(stride),int(avail),int(bound),int(verts),src))
print('traced vertex rows:', len(rows), 'draw range', rows[0][0], '..', rows[-1][0] if rows else None)
# draws whose last vertex reaches near/past the bound
worst=[]
for r in rows:
    d,vs,ps,fc,guest,stride,avail,bound,verts,src = r
    end = (verts-1)*stride
    if end > bound:
        worst.append((end-bound, r))
worst.sort(reverse=True)
print('rows with end>bound:', len(worst))
for excess,r in worst[:10]:
    d,vs,ps,fc,guest,stride,avail,bound,verts,src=r
    print(f'  draw {d} VS {vs} PS {ps} fetch {fc} guest {guest} stride {stride} avail {avail} bound {bound} verts {verts} src {src} excess {excess}')
# distinct strides
print('strides:', sorted(collections.Counter(r[5] for r in rows).items()))
# distinct shaders
print('shaders:', collections.Counter(r[1] for r in rows).most_common(12))
