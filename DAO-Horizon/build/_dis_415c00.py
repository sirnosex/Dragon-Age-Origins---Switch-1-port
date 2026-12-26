
import os, sys
os.environ['DAO_VARIANT'] = 'tu4'
sys.path.insert(0, r'B:/Software/Vibecoded/Dragon Age Origins/DAO-Horizon/dao-reference/scripts')
import ppc, bisect, struct
a = 0x82415C00
funcs = sorted(ppc.pdata())
starts = [s for s, _ in funcs]
i = bisect.bisect_right(starts, a) - 1
print('containing .pdata function:', hex(funcs[i][0]), 'len', hex(funcs[i][1])) if i >= 0 else print('no function')
print('is a pdata start:', a in starts)
for insn in ppc._cs.disasm(ppc.IMG[a - ppc.BASE: a - ppc.BASE + 0x60], a):
    print(f'{insn.address:08X}  {insn.bytes.hex():>8}  {insn.mnemonic:<9} {insn.op_str}')
