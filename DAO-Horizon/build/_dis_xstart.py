
import os, sys
os.environ['DAO_VARIANT'] = 'tu4'
sys.path.insert(0, r'B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/dao-reference/scripts')
import ppc
start = 0x82AAF510
print('sections:', {k: (hex(v[0]), hex(v[1])) for k, v in ppc.SECTIONS.items()})
for insn in ppc._cs.disasm(ppc.IMG[start - ppc.BASE: start - ppc.BASE + 0x100], start):
    print(f'{insn.address:08X}  {insn.bytes.hex():>8}  {insn.mnemonic:<8} {insn.op_str}')
