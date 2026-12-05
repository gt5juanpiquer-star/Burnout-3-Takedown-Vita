#!/usr/bin/env python3
"""llamadores.py ADDR [prof] — árbol de quién llama a ADDR en el x86 original (llamadas directas call/jmp imm y
referencias como dato: punteros en tablas virtuales). Marca cada función: N nativa, E elevada, ? sin C."""
import struct, sys, csv, os, capstone, bisect
from capstone import x86_const as X
R = __import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))) + '/'
d = open(R + 'assets_extracted/xbox/default.xbe', 'rb').read()
base = struct.unpack_from('<I', d, 0x104)[0]; nsec = struct.unpack_from('<I', d, 0x11C)[0]; sh = struct.unpack_from('<I', d, 0x120)[0] - base
secs = []
for i in range(nsec):
    o = sh + i * 56; fl, v, vs, r, rs = struct.unpack_from('<IIIII', d, o); secs.append((v, rs, r))
def off(va):
    for v, rs, r in secs:
        if v <= va < v + rs: return r + va - v
fun = []
for row in csv.reader(open(R + 'docs/decomp/tabla_maestra.csv')):
    try: fun.append((int(row[0], 16), int(row[1] or 0) or 16, row[8] if len(row) > 8 else ''))
    except Exception: pass
fun.sort(); starts = [f[0] for f in fun]
def dueña(a):
    i = bisect.bisect_right(starts, a) - 1
    return fun[i][0] if i >= 0 and a < fun[i][0] + max(fun[i][1], 1) + 0x40 else None
def estado(a):
    if os.path.exists(R + 'src/decomp/sin_modulo/fn_%08X.c' % a): return 'N'
    if os.path.exists(R + 'src/platform/vita/boot_lift/fn_%08X.c' % a): return 'E'
    return '?'
cache = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..', 'build', 'decomp', 'llamadas_x86.txt')
inv = {}
if os.path.exists(cache):
    for l in open(cache):
        a, b, t = l.split(); inv.setdefault(int(b, 16), set()).add((int(a, 16), t))
else:
    md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); md.detail = True
    out = open(cache, 'w')
    for a, n, _ in fun:
        o = off(a)
        if o is None or a >= 0x2CC000: continue
        for ins in md.disasm(d[o:o + n + 0x40], a):
            if ins.mnemonic in ('call', 'jmp') and ins.operands and ins.operands[0].type == X.X86_OP_IMM:
                t = ins.operands[0].imm & 0xFFFFFFFF
                if not (a <= t < a + n): out.write('%X %X %s\n' % (ins.address, t, ins.mnemonic)); inv.setdefault(t, set()).add((ins.address, ins.mnemonic))
            if ins.address >= a + n: break
    out.close()
def refs_dato(t):
    pat = struct.pack('<I', t); r = []; i = d.find(pat)
    while i >= 0:
        if i % 4 == 0:
            for v, rs, ro in secs:
                if ro <= i < ro + rs: r.append(v + i - ro)
        i = d.find(pat, i + 1)
    return r
vistos = set()
def arbol(t, prof, sangria):
    if t in vistos: print('%s%08X (ya visto)' % (sangria, t)); return
    vistos.add(t)
    callers = sorted(inv.get(t, []))
    dat = refs_dato(t)
    for va in dat: print('%s  <- dato en %08X (tabla virtual/puntero)' % (sangria, va))
    if prof == 0: return
    for site, tipo in callers:
        f = dueña(site)
        print('%s  <- %s %08X desde %08X [%s]' % (sangria, tipo, f or 0, site, estado(f) if f else '?'))
        if f: arbol(f, prof - 1, sangria + '    ')
t = int(sys.argv[1], 16); p = int(sys.argv[2]) if len(sys.argv) > 2 else 4
print('%08X [%s]' % (t, estado(t))); arbol(t, p, '')
