#!/usr/bin/env python3
"""xmm0_tras_llamada.py — en el código elevado, llamadas tras las que el x86 original LEE xmm0 antes de escribirlo
(o sea, usa el float que devuelve el llamado en XMM0) y la línea elevada no lo recoge en xm0. Usa el comentario
"/* ADDR: call 0x... */" que el elevador deja antes de cada llamada."""
import re, glob, struct, capstone
from capstone import x86_const as X
R = __import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))) + '/'
d = open(R + 'assets_extracted/xbox/default.xbe', 'rb').read()
base = struct.unpack_from('<I', d, 0x104)[0]; nsec = struct.unpack_from('<I', d, 0x11C)[0]; sh = struct.unpack_from('<I', d, 0x120)[0] - base
secs = [struct.unpack_from('<IIIII', d, sh + i * 56) for i in range(nsec)]
def off(va):
    for fl, v, vs, r, rs in secs:
        if v <= va < v + rs: return r + va - v
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); md.detail = True
def lee_xmm0(tras):
    o = off(tras)
    if o is None: return False
    for i in md.disasm(d[o:o + 0x80], tras):
        try: r, w = i.regs_access()
        except Exception: return False
        rn = {i.reg_name(x) for x in r}; wn = {i.reg_name(x) for x in w}
        if i.mnemonic in ('xorps', 'pxor') and len(i.operands) == 2 and i.operands[0].reg == i.operands[1].reg and i.reg_name(i.operands[0].reg) == 'xmm0': return False
        if 'xmm0' in rn and not (i.mnemonic in ('movss', 'movaps', 'movups', 'movd', 'cvtsi2ss') and i.operands[0].type == X.X86_OP_REG and i.reg_name(i.operands[0].reg) == 'xmm0'): return True
        if 'xmm0' in wn: return False
        if i.mnemonic in ('call', 'ret', 'jmp') or i.mnemonic.startswith('j'): return False
    return False
def escribe_xmm0(a, cache={}):
    if a in cache: return cache[a]
    o = off(a); r = False
    if o is not None:
        for i in md.disasm(d[o:o + 0x2000], a):
            try: _, w = i.regs_access()
            except Exception: continue
            if 'xmm0' in {i.reg_name(x) for x in w}: r = True; break
            if i.mnemonic == 'int3': break
    cache[a] = r; return r
n = 0
for f in sorted(glob.glob(R + 'src/platform/vita/boot_lift/fn_*.c')):
    L = open(f).read().split('\n')
    for k, l in enumerate(L):
        m = re.search(r'/\* ([0-9A-F]+): call (0x[0-9a-f]+)', l)
        if not m: continue
        a = int(m.group(1), 16)
        o = off(a)
        if o is None: continue
        ins = next(md.disasm(d[o:o + 16], a))
        if not lee_xmm0(a + ins.size): continue
        if not escribe_xmm0(int(m.group(2), 16)): continue      # el llamado no toca XMM0: el valor previo sigue valiendo (en la elevada, xm0 es local)
        ventana = ' '.join(L[k + 1:k + 4])
        if 'xm0' in ventana or 'xb_xm0_ret' in ventana: continue
        n += 1; print('%s:%d  call %s en %X: el original usa XMM0 después y la elevada no lo recoge' % (f.split('/')[-1], k + 2, m.group(2), a))
print(n, 'casos')
