#!/usr/bin/env python3
"""analizar_core.py CORE.psp2dmp — pila de llamadas aproximada de cada hilo del volcado (hilo que falló: el de la marca 0x30004; escaneo conservador de la pila buscando direcciones de retorno del módulo) resuelta con addr2line sobre build/vita/b3boot."""
import gzip, struct, subprocess, sys, os
R = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
d = open(sys.argv[1], 'rb').read()
if d[:2] == b'\x1f\x8b': d = gzip.decompress(d)
phoff, = struct.unpack_from('<I', d, 28); phes, phn = struct.unpack_from('<HH', d, 42)
segs = []; notes = {}
for i in range(phn):
    t, off, va, pa, fs, ms, fl, al = struct.unpack_from('<8I', d, phoff + i * phes)
    if t == 1: segs.append((va, off, fs))
    if t == 4:
        p = off; end = off + fs
        while p < end:
            nsz, dsz, nt = struct.unpack_from('<3I', d, p); p += 12; p += (nsz + 3) & ~3
            notes[nt] = d[p:p + dsz]; p += (dsz + 3) & ~3
def rd(a, n):
    for va, off, fs in segs:
        if va <= a and a + n <= va + fs: return d[off + a - va: off + a - va + n]
    return None
ti = notes[4099]; tr = notes[4100]
w = struct.unpack('<%dI' % (len(tr) // 4), tr[:len(tr) // 4 * 4])
# registros: registros de cada hilo (registro de 0x178 bytes: tid en +1, r0..r12 desde +4, sp +17, lr +18, pc +19)
k = 2; hilos = []
while k + 94 <= len(w) and w[k] == 0x178:
    tid = w[k + 1]; regs = w[k + 2:k + 2 + 17]
    hilos.append((tid, regs)); k += 94
# el módulo se carga con un desplazamiento distinto en cada ejecución: se deduce del punto de entrada que trae el volcado (nota 4098, _start enlazado en 0x810065D0)
try:
    SLIDE = (struct.unpack_from('<I', notes[4098], 14 * 4)[0] & ~1) - int([l for l in subprocess.run([os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-nm'), os.path.join(R, 'build/vita/b3boot')], capture_output=True, text=True).stdout.split('\n') if l.endswith(' T _start')][0].split()[0], 16)
except Exception:
    SLIDE = 0
def sym(a):
    a -= SLIDE
    o = subprocess.run([os.path.expanduser('~/vitasdk/bin/arm-vita-eabi-addr2line'), '-i', '-f', '-e', os.path.join(R, 'build/vita/b3boot'), hex((a & ~1) - 2)], capture_output=True, text=True).stdout.split('\n')
    f = [x for x in o if x.startswith('fn_') or x.startswith('xk_') or x.startswith('gl_') or x.startswith('nv2a')]
    return f[0] if f else (o[0] if o else '?')
for tid, r in hilos:
    sp, lr, pc = r[13], r[14], r[15]
    print('== hilo %08X pc=%08X lr=%08X sp=%08X  pc:%s' % (tid, pc, lr, sp, sym(pc) if 0x81000000 + SLIDE <= pc < 0x85000000 + SLIDE else '-'))
    mem = rd(sp, 0x40000) or rd(sp, 0x10000) or rd(sp, 0x4000) or rd(sp, 0x1800) or rd(sp, 0x400) or b''
    cad = []
    for i in range(0, len(mem) - 3, 4):
        v, = struct.unpack_from('<I', mem, i)
        if 0x81000000 + SLIDE <= v < 0x85000000 + SLIDE and (v & 1): 
            s = sym(v)
            if not cad or cad[-1] != s: cad.append(s)
    print('   ', ' <- '.join(x[3:] if x.startswith('fn_') else x for x in cad[:150]))
