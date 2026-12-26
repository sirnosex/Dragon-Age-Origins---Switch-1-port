
import re, collections
p = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\_all_r76.log'
pat = re.compile(r'geometry vertex frame (\d+) draw (\d+) VS (\w+) PS (\w+) fetch (\d+) guest (\w+) endian (\d+) stride (\d+) available (\d+) bound (\d+) vertices (\d+) source (\w+)')
rows=[]
for l in open(p, encoding='utf-8', errors='replace'):
    m = pat.search(l)
    if m:
        rows.append(dict(frame=int(m.group(1)), draw=int(m.group(2)), vs=m.group(3), fetch=int(m.group(5)),
                         guest=m.group(6), endian=int(m.group(7)), stride=int(m.group(8)),
                         avail=int(m.group(9)), bound=int(m.group(10)), verts=int(m.group(11)), src=m.group(12)))
print('vertex lines parsed:', len(rows))
by = collections.Counter((r['stride'], r['avail']//max(1,r['verts'])) for r in rows)
print('(stride, available//vertices) counts:')
for k,v in sorted(by.items(), key=lambda kv:-kv[1])[:15]: print('   ', k, v)
print()
print('draws where implied stride (available//vertices) != stride:')
seen=set()
for r in rows:
    imp = r['avail']//max(1,r['verts'])
    if imp != r['stride'] and (r['vs'], r['stride']) not in seen:
        seen.add((r['vs'],r['stride']))
        print('  frame %-6d draw %-5d VS %s stride %d avail %d verts %d implied %d fetch %d endian %d src %s' % (
            r['frame'], r['draw'], r['vs'], r['stride'], r['avail'], r['verts'], imp, r['fetch'], r['endian'], r['src']))
        if len(seen) > 12: break
print()
print('stride histogram:', collections.Counter(r['stride'] for r in rows).most_common(10))
print('endian histogram:', collections.Counter(r['endian'] for r in rows).most_common())
