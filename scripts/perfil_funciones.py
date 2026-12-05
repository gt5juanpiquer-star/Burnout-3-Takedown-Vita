#!/usr/bin/env python3
"""perfil_funciones.py [boot.log] — resume las líneas PROF del boot.log de la Vita: tiempo inclusivo (µs) y llamadas por función del juego, por ventana de 5 s.
Las direcciones se resuelven con arm-vita-eabi-addr2line sobre build/vita/b3boot. Uso: scripts/perfil_funciones.py /tmp/auto.log"""
import re, subprocess, sys, collections
log = sys.argv[1] if len(sys.argv) > 1 else '/tmp/auto.log'
elf = 'build/vita/b3boot'
ventanas = []; cur = collections.OrderedDict()
for l in open(log, errors='ignore'):
    if l.startswith('PROF '):
        for m in re.finditer(r'([0-9A-F]+):(\d+)/(\d+)', l[5:]):
            cur[m.group(1)] = (int(m.group(2)), int(m.group(3)))
    elif l.startswith('PUNTO llamadas') and cur:
        ventanas.append(cur); cur = collections.OrderedDict()
if cur: ventanas.append(cur)
off = 0
nmx = subprocess.run(['arm-vita-eabi-nm', elf], capture_output=True, text=True).stdout
mx = re.search(r'^([0-9a-f]+) T xk_punto$', nmx, re.M)
for l in open(log, errors='ignore'):
    mb = re.match(r'PERF base=([0-9A-Fa-f]+) \(xk_punto\)', l)
    if mb and mx:
        off = (int(mb.group(1), 16) & ~1) - int(mx.group(1), 16); break
def nombre(a):
    a = '%X' % (int(a, 16) - off)
    r = subprocess.run(['arm-vita-eabi-addr2line', '-i', '-f', '-e', elf, '0x' + a], capture_output=True, text=True).stdout.split('\n')
    fns = [x for x in r if x.startswith('fn_')]
    return fns[-1] if fns else (r[0] if r else a)
nom = {}
print('ventanas:', len(ventanas))
for i, v in enumerate(ventanas):
    if i % max(1, len(ventanas) // 8): continue
    print('--- ventana %d' % i)
    for a, (us, n) in sorted(v.items(), key=lambda x: -x[1][0])[:14]:
        nom.setdefault(a, nombre(a))
        print('  %-16s %9d us  %6d llamadas  %6.1f us/llamada' % (nom[a], us, n, us / max(n, 1)))
