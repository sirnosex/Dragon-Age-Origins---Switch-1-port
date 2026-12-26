"""Extract a local Xbox 360 GOD game partition into a fresh staging directory."""
from pathlib import Path
import argparse
import struct

GROUP = 0xCC000
PART = 203 * GROUP
SECTOR = 2048

def read_chunks(source, offset, size):
    while size:
        number, within = divmod(offset, PART)
        table, position = divmod(within, GROUP)
        take = min(size, GROUP - position)
        with (source / f"Data{number:04d}").open("rb") as stream:
            stream.seek(0x2000 + table * (GROUP + 0x1000) + position)
            block = stream.read(take)
        if len(block) != take:
            raise ValueError(f"Truncated Data{number:04d}")
        yield block
        offset += take
        size -= take

def extract_directory(source, target, sector, size, parents):
    if not 0 < size <= 16 * 1024 * 1024 or (sector, size) in parents:
        raise ValueError("Invalid XDVDFS directory")
    entries = b"".join(read_chunks(source, sector * SECTOR, size))
    pending = [0]
    seen = set()
    while pending:
        offset = pending.pop()
        if offset in seen or offset + 14 > len(entries):
            raise ValueError("Invalid XDVDFS directory entry")
        seen.add(offset)
        left, right, start, length, attributes, count = struct.unpack_from("<HHIIBB", entries, offset)
        end = offset + 14 + count
        if end > len(entries):
            raise ValueError("Truncated XDVDFS file name")
        name = entries[offset + 14:end].decode("ascii")
        if name in ("", ".", "..") or any(c in name for c in '/\\:*?"<>|') or name[-1] in " .":
            raise ValueError(f"Unsafe XDVDFS file name: {name!r}")
        destination = target / name
        if attributes & 16:
            destination.mkdir()
            if length:
                extract_directory(source, destination, start, length, parents | {(sector, size)})
        else:
            with destination.open("xb") as output:
                for block in read_chunks(source, start * SECTOR, length):
                    output.write(block)
        pending.extend(child * 4 for child in (right, left) if child)

def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("source", type=Path, help="the GOD .data directory")
    parser.add_argument("destination", type=Path, help="a fresh output directory")
    args = parser.parse_args()
    volume = b"".join(read_chunks(args.source, 0x10000, SECTOR))
    if volume[:20] != b"MICROSOFT*XBOX*MEDIA":
        raise ValueError("No XDVDFS volume at the start of the GOD payload")
    sector, size = struct.unpack_from("<II", volume, 20)
    args.destination.mkdir(parents=True)
    extract_directory(args.source, args.destination, sector, size, set())
    print(args.destination.resolve())

if __name__ == "__main__":
    main()
