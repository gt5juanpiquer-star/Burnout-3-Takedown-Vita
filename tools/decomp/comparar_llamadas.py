#!/usr/bin/env python3
"""comparar_llamadas.py LISTA — para cada nativa de la lista (direcciones hex), compara con el x86 original:
llamadas directas (call imm) y direcciones globales absolutas (operandos de memoria/inmediatos en el rango del XBE).
Imprime solo las diferencias. Tamaño de la función: docs/decomp/inventario.csv (o el de la cabecera elevada)."""
import struct, sys, re, csv, capstone
from capstone import x86_const as X
R = __import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.dirname(__import__('os').path.abspath(__file__)))) + '/'
d = open(R + 'assets_extracted/xbox/default.xbe', 'rb').read()
base = struct.unpack_from('<I', d, 0x104)[0]; nsec = struct.unpack_from('<I', d, 0x11C)[0]; sh = struct.unpack_from('<I', d, 0x120)[0] - base
def off(va):
    for i in range(nsec):
        o = sh + i * 56; v, vs, r, rs = struct.unpack_from('<IIII', d, o + 4)
        if v <= va < v + rs: return r + va - v
tam = {}
for row in csv.reader(open(R + 'docs/decomp/tabla_maestra.csv')):
    try: tam[int(row[0], 16)] = int(row[1])
    except Exception: pass
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32); md.detail = True
def x86(va, n):
    calls, glob = set(), set()
    for i in md.disasm(d[off(va):off(va) + n], va):
        if i.mnemonic == 'call' and i.operands[0].type == X.X86_OP_IMM: calls.add(i.operands[0].imm)
        for o in i.operands:
            if o.type == X.X86_OP_MEM and o.mem.base == 0 and o.mem.index == 0 and 0x10000 <= o.mem.disp < 0x4000000: glob.add(o.mem.disp & 0xFFFFFFFF)
            if o.type == X.X86_OP_MEM and o.mem.base == 0 and o.mem.index != 0 and 0x10000 <= o.mem.disp < 0x4000000: glob.add(o.mem.disp & 0xFFFFFFFF)
            if o.type == X.X86_OP_IMM and 0x36B000 <= (o.imm & 0xFFFFFFFF) < 0x800000 and i.mnemonic in ('mov', 'push', 'lea', 'cmp'): glob.add(o.imm & 0xFFFFFFFF)
        if i.mnemonic.startswith('ret') and i.address + i.size >= va + n - 16: break
    return calls, glob
for a in open(sys.argv[1]).read().split():
    va = int(a, 16); f = R + 'src/decomp/sin_modulo/fn_%s.c' % a
    src = open(f).read(); cuerpo = src.split('\n', 1)[1]
    cuerpo = re.sub(r'/\*.*?\*/', '', cuerpo, flags=re.S); cuerpo = re.sub(r'//[^\n]*', '', cuerpo)
    cuerpo = re.sub(r'#ifndef XB_PRUEBA.*?#endif', '', cuerpo, flags=re.S)
    ncalls = {int(x, 16) for x in re.findall(r'\bfn_([0-9A-F]{8})\s*\(', cuerpo)} - {va}
    ncalls |= {int(x, 16) for x in re.findall(r'\(\w+\)\s*fn_([0-9A-F]{8})\)', cuerpo)}
    nglob = {int(x, 16) for x in re.findall(r'\bD_([0-9A-F]{8})\b', cuerpo)} | {int(x, 16) for x in re.findall(r'\b0x00([0-9A-F]{6})u?\b', cuerpo) if 0x36B000 <= int(x, 16) < 0x800000}
    n = tam.get(va, 0x400)
    xc, xg = x86(va, n)
    faltan_c = xc - ncalls; sobran_c = ncalls - xc
    faltan_g = {g for g in xg if not any(abs(g - h) < 0x10 for h in nglob)}
    out = []
    if faltan_c: out.append('llamadas del original que no hace: ' + ' '.join('%X' % c for c in sorted(faltan_c)))
    if sobran_c: out.append('llamadas que el original no hace: ' + ' '.join('%X' % c for c in sorted(sobran_c)))
    if faltan_g: out.append('globales del original sin usar: ' + ' '.join('%X' % g for g in sorted(faltan_g)))
    if out: print('%s (%d bytes): %s' % (a, n, ' | '.join(out)))
