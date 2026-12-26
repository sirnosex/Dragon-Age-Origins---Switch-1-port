
import struct, sys, os
p = sys.argv[1]
b = open(p, "rb").read()
print("file size", len(b))
print("magic", b[:4])
if b[:4] != b"PFS0":
    raise SystemExit("not a PFS0")
count, string_table_size, reserved = struct.unpack_from("<III", b, 4)
print("entries", count, "string table", string_table_size, "reserved", reserved)
entries = []
for i in range(count):
    off, size, name_off, _ = struct.unpack_from("<QQII", b, 16 + i * 24)
    entries.append((off, size, name_off))
data_off = 16 + count * 24 + string_table_size
names_base = 16 + count * 24
print("data offset", hex(data_off), "aligned:", data_off % 0x10)
total = 0
for off, size, name_off in entries:
    end = b.index(b"\x00", names_base + name_off)
    name = b[names_base + name_off:end].decode("utf-8", "replace")
    total += size
    print(f"  {name:40s} off={off:#010x} size={size:,}")
    start = data_off + off
    print(f"      head: {b[start:start+8].hex()}")
print("payload total", total)
# any plaintext title id strings?
for tid in [b"01DA0848", b"01da0848"]:
    print(tid, "occurrences:", b.count(tid))
