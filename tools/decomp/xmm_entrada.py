#!/usr/bin/env python3
"""xmm_entrada.py — nativas cuyo x86 lee un registro xmm al entrar (argumento float oculto) que su línea @difftest no declara."""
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
def vivos(va):
    leidos = set(); vistos = set(); pila = [(va, frozenset())]; o0 = off(va)
    if o0 is None: return leidos
    while pila:
        pc, esc = pila.pop()
        if (pc, esc) in vistos or not (va <= pc < va + 0x3000) or len(vistos) > 400: continue
        vistos.add((pc, esc)); esc = set(esc)
        for i in md.disasm(d[off(pc):off(pc) + 0x3000], pc):
            if i.mnemonic in ('xorps', 'pxor', 'xorpd', 'subps') and len(i.operands) == 2 and i.operands[0].type == X.X86_OP_REG and i.operands[1].type == X.X86_OP_REG and i.operands[0].reg == i.operands[1].reg:
                esc.add(i.reg_name(i.operands[0].reg)); continue
            try: r, w = i.regs_access()
            except Exception: break
            rn = {i.reg_name(x) for x in r}; wn = {i.reg_name(x) for x in w}
            # movss/movaps/… xmmN, src: escribe xmmN sin leerlo (capstone puede marcarlo como leído en movss con memoria)
            if i.mnemonic in ('movss', 'movaps', 'movups', 'movd', 'cvtsi2ss', 'cvttss2si', 'movlps', 'movhps', 'shufps') and i.operands and i.operands[0].type == X.X86_OP_REG:
                dst = i.reg_name(i.operands[0].reg)
                if i.mnemonic in ('movss', 'movaps', 'movups', 'movd', 'cvtsi2ss'): rn.discard(dst)
            for x in rn:
                if x.startswith('xmm') and x not in esc: leidos.add(x)
            esc |= {x for x in wn if x.startswith('xmm')}
            if i.mnemonic == 'call': esc |= {'xmm0'}
            if i.mnemonic.startswith('ret'): break
            if i.mnemonic.startswith('j') and i.operands and i.operands[0].type == X.X86_OP_IMM:
                pila.append((i.operands[0].imm, frozenset(esc)))
                if i.mnemonic == 'jmp': break
    return leidos
for f in sorted(glob.glob(R + 'src/decomp/sin_modulo/fn_*.c')):
    a = int(f[-10:-2], 16)
    if a >= 0x2CC000: continue
    l = open(f).readline(); m = re.search(r'args=(\S+)', l)
    dec = {x.split(':')[0] for x in m.group(1).split(',')} if m else set()
    if not m and '@difftest' not in l: continue
    v = vivos(a) - dec
    if v: print('%06X lee sin declarar: %s (declarados: %s)' % (a, ' '.join(sorted(v)), ','.join(sorted(dec)) or '-'))
