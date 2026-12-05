#!/usr/bin/env python3
"""Desensambla funciones del XBE original con Capstone. Uso: desensamblar.py 0xADDR [bytes] ..."""
import sys, os
sys.path.insert(0, os.path.join(os.path.dirname(__file__), '..', 'difftest'))
from difftest import load_xbe_sections
import capstone

secs = load_xbe_sections()
def read(va, n):
    for s, vs, d in secs:
        if s <= va < s + len(d):
            return d[va - s: va - s + n]
    raise SystemExit('fuera del XBE: %x' % va)

md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
args = sys.argv[1:]
i = 0
while i < len(args):
    va = int(args[i], 16); n = 256
    if i + 1 < len(args) and not args[i + 1].startswith('0x'):
        n = int(args[i + 1]); i += 1
    i += 1
    print('== %08X' % va)
    for ins in md.disasm(read(va, n), va):
        print('  %08X  %-7s %s' % (ins.address, ins.mnemonic, ins.op_str))
        if ins.mnemonic in ('ret', 'jmp') and n == 256 and ins.mnemonic == 'ret':
            break
