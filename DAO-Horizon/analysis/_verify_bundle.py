
import hashlib, struct, sys, zlib, os

def parse_bundle(path):
    b = open(path, "rb").read()
    assert b[:8] == b"NSPBND02", b[:8]
    nanos = int.from_bytes(b[8:24], "little")
    off = 24
    files = {}
    while off < len(b):
        tlen = struct.unpack_from("<H", b, off)[0]; off += 2
        size = struct.unpack_from("<Q", b, off)[0]; off += 8
        target = b[off:off+tlen].decode(); off += tlen
        out = bytearray()
        while len(out) < size:
            stored = struct.unpack_from("<I", b, off)[0]; off += 4
            if stored == 0:
                take = min(size - len(out), 256*1024)
                out += b[off:off+take]; off += take
            else:
                out += zlib.decompress(b[off:off+stored]); off += stored
        files[target] = bytes(out)
    return nanos, files

bundle = sys.argv[1]
nanos, files = parse_bundle(bundle)
print("bundle.dat entries:", len(files), "header time:", nanos)
for target, data in files.items():
    print(f"  {target}  {len(data):,} bytes  sha256 {hashlib.sha256(data).hexdigest().upper()}")
