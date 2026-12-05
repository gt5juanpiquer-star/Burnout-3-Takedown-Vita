#!/usr/bin/env python3
"""retornos_float.py — llamadas desde código elevado a funciones (nativas o elevadas) que devuelven un float: el x86 lo deja en XMM0
(movss/…ss xmm0 antes del ret) o en ST0 (fld/fmul… antes del ret). Señala las llamadas elevadas que no lo recogen donde toca:
XMM0 -> la línea debe asignar xm0 (o usar xb_xm0_ret); ST0 -> fp[0] = x87_ld(...)."""
import re, glob, struct, capstone
R = __import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))) + '/'
d = open(R + 'assets_extracted/xbox/default.xbe', 'rb').read()
base = struct.unpack_from('<I', d, 0x104)[0]; nsec = struct.unpack_from('<I', d, 0x11C)[0]; sh = struct.unpack_from('<I', d, 0x120)[0] - base
secs = [struct.unpack_from('<IIIII', d, sh + i * 56) for i in range(nsec)]
def off(va):
    for fl, v, vs, r, rs in secs:
        if v <= va < v + rs: return r + va - v
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
def modo(a):
    o = off(a); prev = []
    for i in md.disasm(d[o:o + 0x3000], a):
        if i.mnemonic.startswith('ret'):
            for p in reversed(prev[-6:]):
                if 'xmm0' in p.split(',')[0] and p.split()[0].endswith('ss'): return 'xmm0'
                if p.split()[0] in ('fld', 'fmul', 'fadd', 'fsub', 'fdiv', 'fsubr', 'fdivr', 'fild', 'fchs', 'fabs', 'fsqrt', 'fxch'): return 'st0'
            return None
        prev.append('%s %s' % (i.mnemonic, i.op_str))
    return None
pro = open(R + 'src/decomp/protos.h').read()
flo = set(re.findall(r'^\s*float\s+(fn_[0-9A-F]{8})\s*\(', pro, re.M))
for f in glob.glob(R + 'src/decomp/sin_modulo/fn_*.c'):
    m = re.search(r'^float\s+(fn_[0-9A-F]{8})\s*\(', open(f).read(), re.M)
    if m: flo.add(m.group(1))
modos = {n: modo(int(n[3:], 16)) for n in flo}
malos = {}
for f in sorted(glob.glob(R + 'src/platform/vita/boot_lift/fn_*.c')):
    L = open(f).read().split('\n')
    for i, l in enumerate(L):
        for m in re.finditer(r'\(\((lfs_\w+)\)(fn_[0-9A-F]{8})\)\(', l):
            n = m.group(2); md_ = modos.get(n)
            if not md_: continue
            ok = ('xm0' in l or 'xb_xm0_ret' in ' '.join(L[i:i + 2])) if md_ == 'xmm0' else ('fp[0]' in l or 'fp[' in l)
            if not ok: malos.setdefault((n, md_), []).append('%s:%d' % (f.split('/')[-1], i + 1))
for (n, md_), v in sorted(malos.items()): print('%s (devuelve en %s): %d llamadas mal recogidas: %s' % (n, md_, len(v), ' '.join(v[:8])))
