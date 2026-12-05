#!/usr/bin/env python3
"""xbe_dis.py <xbe> <va_hex> [bytes] — desensambla x86 en una dirección virtual del XBE."""
import struct, sys, capstone
d = open(sys.argv[1], 'rb').read()
base = struct.unpack_from('<I', d, 0x104)[0]
ns = struct.unpack_from('<I', d, 0x11C)[0]; sh = struct.unpack_from('<I', d, 0x120)[0] - base
secs = [struct.unpack_from('<IIIII', d, sh + i * 56) for i in range(ns)]
va = int(sys.argv[2], 16); n = int(sys.argv[3]) if len(sys.argv) > 3 else 96
for fl, vaddr, vsize, raw, rsz in secs:
    if vaddr <= va < vaddr + vsize:
        o = raw + va - vaddr; code = d[o:o + n]; break
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
for i in md.disasm(code, va): print('%08X  %-6s %s' % (i.address, i.mnemonic, i.op_str))
