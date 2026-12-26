
import sys
p = sys.argv[1]
b = open(p,'rb').read()
print('len', len(b))
print('head', b[:64].hex())
print('tail', b[-32:].hex())
print('repr head', b[:32])
