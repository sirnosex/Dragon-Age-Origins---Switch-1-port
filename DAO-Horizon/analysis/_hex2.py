
import sys
p = sys.argv[1]
b = open(p,'rb').read()
print('--- bytes 200..340 ---')
print(b[200:340].hex())
print('--- repr ---')
print(repr(b[200:340]))
i = b.find(b'\x28\xb5\x2f\xfd', 4)
print('next magic at', i, 'count', b.count(b'\x28\xb5\x2f\xfd'))
