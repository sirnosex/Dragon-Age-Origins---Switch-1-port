
import struct, sys, re
p = r"B:\Software\Vibecoded\Dragon Age Origins\tools\360-nsp-packer\loader\exefs\main.npdm"
b = open(p, "rb").read()
print("size", len(b), "magic", b[:4])
# META header: magic(4) version(4) -> then META section: magic META(4) size(4) then ACID offset
print("bytes 0x00:", b[:64].hex())
# NPDM layout: META header (0x00: META, 0x04: 0x0C?) Actually: 
# offset 0x00 "META", 0x04 version, 0x08 "META"(ACID), 0x0C size, 0x10 acid offset, 0x14 acid size, 0x18 aci0 offset...
try:
    acid_off, acid_size, aci0_off, aci0_size = struct.unpack_from("<IIII", b, 0x10)
    print("acid_off", hex(acid_off), "acid_size", hex(acid_size), "aci0_off", hex(aci0_off), "aci0_size", hex(aci0_size))
    a = b[aci0_off:aci0_off+aci0_size]
    print("aci0 magic", a[:4])
    prog, name = struct.unpack_from("<QQ", a, 8)
    tid = struct.unpack_from("<Q", a, 0x30+0x08)[0] if False else None
    # ACI0: 0x00 magic, 0x08 program id, 0x10 name (0x10 bytes), 0x20 reserved, 0x28 fsa, 0x30 service, ...
    progid = struct.unpack_from("<Q", a, 0x08)[0]
    print("program id", f"{progid:016X}")
    print("name", a[0x10:0x20].split(b"\0")[0])
except Exception as e:
    print("parse error", e)
# Title ID in NPDM ACI0 is at offset 0x38? print hexdump of first 0x60 of aci0
if True:
    a = b[aci0_off:aci0_off+aci0_size]
    for i in range(0, 0x60, 16):
        print(f"{i:04x}:", a[i:i+16].hex())
