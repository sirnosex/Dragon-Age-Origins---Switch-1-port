
import re
p = r'B:\Software\Vibecoded\Dragon Age Origins\DAO-Horizon\analysis\_all_r76.log'
lines = open(p, encoding='utf-8', errors='replace').read().splitlines()
ctx = re.compile(r'geometry vertex frame (\d+) draw (\d+) VS (\w+) PS (\w+) fetch (\d+) guest (\w+) endian (\d+) stride (\d+) available (\d+) bound (\d+) vertices (\d+) source (\w+)')
gi = re.compile(r'geometry index frame (\d+) draw (\d+) VS (\w+) PS (\w+) guest (\w+) format (\d+)-bit endian (\d+) count (\d+)/(\d+) range (\d+)\.\.(\d+) vertex limit (\d+) source (\w+) restart (\d+)')
sub = re.compile(r'geometry frame (\d+): submitted VS (\w+) PS (\w+) prim (\d+) count (\d+) vertex (\w+)')
last_v = None; last_i = None; last_s = None
blocks = []
cur = None
for idx, l in enumerate(lines):
    m = ctx.search(l)
    if m: last_v = m.groups(); continue
    m = gi.search(l)
    if m: last_i = m.groups(); continue
    m = sub.search(l)
    if m: last_s = m.groups(); continue
    if 'draw-data: fetch' in l:
        cur = {'line': idx+1, 'v': last_v, 'i': last_i, 's': last_s, 'rows': [], 'const': [], 'indices': []}
        blocks.append(cur); continue
    if cur is not None and 'draw-data: v' in l:
        cur['rows'].append(l.split('draw-data: ')[1]); continue
    if cur is not None and 'draw-data: c' in l:
        cur['const'].append(l.split('draw-data: ')[1]); continue
    if cur is not None and 'draw-data: indices' in l:
        cur['indices'].append(l.split('draw-data: ')[1]); continue
    if cur is not None and 'draw-data' not in l:
        cur = None
print('blocks', len(blocks))
for b in blocks:
    v = b['v']; i = b['i']
    print('--- logline', b['line'], 'frame', v[0] if v else '?', 'draw', v[1] if v else '?')
    if i: print('    index:', i)
    if v: print('    vertex: fetch', v[4], 'guest', v[5], 'stride', v[7], 'available', v[8], 'bound', v[9], 'vertices', v[10], 'source', v[11])
    for r in b['rows'][:6]: print('      ', r)
    for r in b['indices']: print('      ', r[:200])
