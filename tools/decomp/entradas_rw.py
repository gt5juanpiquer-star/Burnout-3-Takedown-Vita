#!/usr/bin/env python3
"""Funciones de librerías (por defecto 0x1C0000-0x240000: RenderWare, audio, DirtySock y parte de XAPI) llamadas directamente desde el código del juego
(< 0x1C0000) del camino de arranque: son las que hay que enlazar con librw.
Salida: docs/decomp/entradas_rw.csv (direccion, llamadas desde el juego, constantes de chunk RW
que usa, nombre si se conoce)."""
import csv, os, sys, struct, collections
sys.path.insert(0, os.path.join(os.path.dirname(__file__), '..', 'difftest'))
from difftest import load_xbe_sections, REPO
import capstone

LO, HI = (int(x, 16) for x in sys.argv[1:3]) if len(sys.argv) > 2 else (0x1C0000, 0x240000)
secs = load_xbe_sections()
def read(va, n):
    for s, vs, d in secs:
        if s <= va < s + len(d):
            return d[va - s: va - s + n]
    return b''

rows = list(csv.DictReader(open(os.path.join(REPO, 'docs/decomp/alcanzables.csv'))))
size = {int(r['direccion'], 16): int(r['tamano']) for r in rows}
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
md.detail = True
calls = collections.Counter()
callers = collections.defaultdict(set)
for a, n in size.items():
    if a >= 0x1C0000:
        continue
    for ins in md.disasm(read(a, n), a):
        if ins.mnemonic == 'call' and ins.operands and ins.operands[0].type == capstone.x86.X86_OP_IMM:
            t = ins.operands[0].imm
            if LO <= t < HI:
                calls[t] += 1
                callers[t].add(a)

# constantes típicas de chunks RW (ID de 0x01 a 0x3F y plugins 0x0116, 0x011E, 0x0120, 0x0253F2xx)
def consts(a):
    out = set()
    for ins in md.disasm(read(a, size.get(a, 64)), a):
        for op in ins.operands:
            if op.type == capstone.x86.X86_OP_IMM and (0 < op.imm < 0x40 or 0x100 <= op.imm < 0x140 or (op.imm >> 8) == 0x253F2):
                if ins.mnemonic in ('push', 'cmp', 'mov') and op.imm > 2:
                    out.add(op.imm)
    return out

names = {}
p = os.path.join(REPO, 'docs/decomp/nombres_rw.csv')
if os.path.exists(p):
    for r in csv.DictReader(open(p)):
        names[int(r['direccion'], 16)] = r['libreria'] + ': ' + r['nombre']
out = os.path.join(REPO, 'docs/decomp/entradas_rw.csv')
with open(out, 'w') as f:
    f.write('direccion,tamano,llamadas,llamadores,constantes,nombre\n')
    for t, c in calls.most_common():
        f.write('0x%08X,%d,%d,%d,%s,%s\n' % (t, size.get(t, 0), c, len(callers[t]),
                ' '.join('0x%X' % x for x in sorted(consts(t))[:6]), names.get(t, '')))
print('%d funciones RW llamadas desde el juego (%d llamadas) -> %s' % (len(calls), sum(calls.values()), out))
