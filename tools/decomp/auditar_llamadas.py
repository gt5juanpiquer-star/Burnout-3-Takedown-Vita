#!/usr/bin/env python3
"""auditar_llamadas.py [DIR ...] — busca nativas (src/decomp/sin_modulo) que no llaman a funciones que el x86 original sí llama.

Recorre el cuerpo x86 de cada función siguiendo el flujo de control desde su inicio (saltos y tablas de salto; se detiene en
ret/jmp), reúne los destinos de `call rel32` y avisa de los que no aparecen en el fuente de la nativa. Así se encontró el
20-nov que fn_000674C0 (estado 567740, «carrera terminada») no tenía el caso de entrada que abre la página de resultados.
Falsos positivos típicos: _ftol (2451A0) y otras del CRT sustituidas por helpers, saltos de cola a otra función (la nativa la
llama con su nombre), bibliotecas XDK/D3D (0x32xxxx–0x36xxxx) reescritas de otra forma.
Uso: python3 tools/decomp/auditar_llamadas.py            (todas)
     python3 tools/decomp/auditar_llamadas.py 000674C0   (solo esas)
Necesita capstone (python3 sin -I si está en el site del usuario)."""
import glob, os, struct, sys
import capstone

R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
d = open(os.path.join(R, 'assets_extracted/xbox/default.xbe'), 'rb').read()
base = struct.unpack_from('<I', d, 0x104)[0]
nsec = struct.unpack_from('<I', d, 0x11C)[0]
sh = struct.unpack_from('<I', d, 0x120)[0] - base
for i in range(nsec):
    o = sh + i * 56
    fl, va, vs, ra, rs, nm = struct.unpack_from('<IIIIII', d, o)
    if d[nm - base:nm - base + 5] == b'.text':
        TVA, TRA, TRS = va, ra, rs
md = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
IGNORAR = {0x2451A0, 0x24524C, 0x246290}      # _ftol y otros helpers del CRT sustituidos
import csv
INICIOS = set()
for r in csv.reader(open(os.path.join(R, 'docs/decomp/tabla_maestra.csv'), encoding='utf-8')):
    try:
        INICIOS.add(int(r[0], 16))
    except (ValueError, IndexError):
        pass


def u32(a):
    return struct.unpack_from('<I', d, TRA + a - TVA)[0]


def llamadas(a0):
    seen, calls, q = set(), set(), [a0]
    while q:
        a = q.pop()
        if a in seen or not (TVA <= a < TVA + TRS):
            continue
        for ins in md.disasm(d[TRA + a - TVA:TRA + a - TVA + 0x2000], a):
            if ins.address in seen:
                break
            seen.add(ins.address)
            m, op = ins.mnemonic, ins.op_str
            if m == 'call' and op.startswith('0x'):
                calls.add(int(op, 16))
            if m.startswith('j') and op.startswith('0x'):
                t = int(op, 16)
                if t != a0 and t in INICIOS:
                    calls.add(t)      # salto de cola a otra función: cuenta como llamada, no como cuerpo
                else:
                    q.append(t)
                if m == 'jmp':
                    break
            if m == 'jmp' and '*4 + 0x' in op:
                tb = int(op.split('*4 + ')[1].rstrip(']'), 16)
                for k in range(64):
                    t = u32(tb + 4 * k)
                    if a0 <= t < a0 + 0x3000:
                        q.append(t)
                    else:
                        break
                break
            if m in ('ret', 'int3', 'jmp'):
                break
    return calls


pedidas = [x.upper().rjust(8, '0') for x in sys.argv[1:]]
for p in sorted(glob.glob(os.path.join(R, 'src/decomp/sin_modulo/fn_*.c'))):
    h = os.path.basename(p)[3:11]
    if pedidas and h not in pedidas:
        continue
    try:
        a = int(h, 16)
    except ValueError:
        continue
    if a >= 0x320000:
        continue      # bibliotecas XDK/D3D
    src = open(p, errors='replace').read().upper()
    falta = sorted(c for c in llamadas(a) if c not in IGNORAR and '%08X' % c not in src)
    if falta:
        print(h, 'faltan:', ' '.join('%X' % c for c in falta))
