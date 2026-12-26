
import struct, sys, os
dump_path = r'B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/build/dao-audit-sections-patched.bin'
out_img = r'B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/dao-reference/analysis/tu4/image.bin'
out_info = r'B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/dao-reference/analysis/tu4/info.txt'
BASE = 0x82000000
raw = open(dump_path, 'rb').read()
assert raw.startswith(b'REXSECTIONS1\n'), raw[:20]
pos = len(b'REXSECTIONS1\n')
sections = []
while pos < len(raw):
    nl = raw.find(b'\n', pos)
    if nl < 0:
        break
    line = raw[pos:nl].decode()
    parts = line.split()
    name, base, size, exec_ = parts[0], int(parts[1]), int(parts[2]), int(parts[3])
    data = raw[nl + 1: nl + 1 + size]
    sections.append((name, base, size, exec_, data))
    pos = nl + 1 + size
print('sections in the new dump:')
for name, base, size, exec_, data in sections:
    print(f'  {name:<10} 0x{base:08X} 0x{size:X} exec={exec_}')
end = max(base + size for _, base, size, _, _ in sections)
img = bytearray(end - BASE)
for name, base, size, exec_, data in sections:
    img[base - BASE: base - BASE + len(data)] = data
open(out_img, 'wb').write(bytes(img))
print(f'image.bin written: {len(img)} bytes (end 0x{end:08X})')
# keep the old thunk lines, replace the section lines
old = open(out_info, 'rb').read().decode().splitlines()
thunks = [l for l in old if l.startswith('thunk')]
new = ['# reconstructed from build/dao-audit-sections-patched.bin (default.xexp applied)']
for name, base, size, exec_, data in sections:
    new.append(f'section {name}  0x{base:08X} 0x{size:X}')
new += thunks
open(out_info, 'w').write('\n'.join(new) + '\n')
print(f'info.txt written: {len(sections)} sections, {len(thunks)} thunks')
