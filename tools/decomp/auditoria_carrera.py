#!/usr/bin/env python3
"""auditoria_carrera.py LOG ELF [salida.csv] — auditoría del hilo principal en carrera.

Agrega las líneas PRFX (perfil exacto, compilación -DB3_PERFIL=ON + perfil.on) del registro solo mientras el estado es la
carrera (hsm=567560 en las líneas AUDIT), las cruza con docs/decomp/tabla_maestra.csv y saca, por función del juego:
tiempo propio y total en ms por fotograma, llamadas por fotograma, µs por llamada, si es nativa o elevada, tamaño x86 y
descripción (HSM=<estado> para otra fase, p. ej. HSM=567548 la carga). Las funciones nativas sin xb_local no tienen tramo propio: su tiempo cae en la función que las llama.
"""
import sys, re, csv, os, subprocess, bisect, collections

log, elf = sys.argv[1], sys.argv[2]
sal = sys.argv[3] if len(sys.argv) > 3 else None
R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')

nm = subprocess.run(['arm-vita-eabi-nm', '-n', elf], capture_output=True, text=True).stdout.split('\n')
syms = []
for l in nm:
    p = l.split()
    if len(p) == 3 and p[1] in 'tT':
        syms.append((int(p[0], 16) & ~1, p[2]))
syms.sort()
A = [x[0] for x in syms]
ref = next(a for a, n in syms if n == 'xk_punto')

tabla = {}
for r in csv.DictReader(open(os.path.join(R, 'docs/decomp/tabla_maestra.csv'), errors='ignore')):
    try:
        tabla[int(r['dir'], 16)] = r
    except (ValueError, KeyError):
        pass

ex = collections.Counter(); inc = collections.Counter(); cnt = collections.Counter()
per = 0; tics = 0; en_carrera = False; flips = []
for l in open(log, errors='ignore'):
    if l.startswith('AUDIT'):
        en_carrera = ('hsm=' + os.environ.get('HSM', '567560')) in l
        m = re.search(r'flips=(\d+)', l)
        if en_carrera and m:
            flips.append(int(m.group(1)))
    elif 'PRFX0' in l:
        m = re.search(r'periodo_us=(\d+) tics=(\d+)', l)
        if en_carrera:
            per += int(m.group(1)); tics += int(m.group(2))
        vol_ok = en_carrera
    elif l.startswith('PRFX ') and en_carrera:
        for m in re.finditer(r'(-?\d+):(\d+)/(\d+)/(\d+)', l):
            a = ref + int(m.group(1)); i = bisect.bisect_right(A, a) - 1; n = syms[i][1]
            ex[n] += int(m.group(2)); inc[n] += int(m.group(3)); cnt[n] += int(m.group(4))

if not per:
    sys.exit('sin volcados PRFX en carrera')
K = per / tics                      # µs por tic
fps = (flips[-1] - flips[0]) / (per / 1e6) if len(flips) > 1 else 0
fot = per / 1e6 * fps if fps else 1  # fotogramas cubiertos (aprox.)


def info(n):
    m = re.match(r'(?:fn|ref)_([0-9A-Fa-f]{8})', n)
    if not m:
        return None, 'plataforma', '', ''
    d = int(m.group(1), 16); r = tabla.get(d, {})
    est = r.get('estado', '')
    if n.endswith('_nat') or 'nativa' in est:
        tipo = 'nativa'
    elif n.endswith('_elev') or 'elevada' in est:
        tipo = 'elevada'
    else:
        tipo = est or '?'
    return d, tipo, r.get('tam', ''), (r.get('descripcion', '') or r.get('nombre_propuesto', ''))[:90]


filas = []
S = sum(ex.values())
for n, v in ex.most_common():
    d, tipo, tam, desc = info(n)
    filas.append(dict(fn=n, dir='%08X' % d if d is not None else '', tipo=tipo, tam=tam,
                      excl_ms_fot=v * K / 1000 / fot, incl_ms_fot=inc[n] * K / 1000 / fot,
                      pct=100.0 * v / S, llamadas_fot=cnt[n] / fot, us_llamada=v * K / max(cnt[n], 1), desc=desc))

print('periodo en carrera=%.1f s  fps=%.1f  ms/fot=%.1f  fotogramas=%.0f  funciones=%d' % (per / 1e6, fps, 1000 / fps if fps else 0, fot, len(filas)))
por_tipo = collections.Counter()
for f in filas:
    por_tipo[f['tipo']] += f['excl_ms_fot']
print('tiempo propio por tipo (ms/fot): ' + '  '.join('%s=%.1f' % kv for kv in por_tipo.most_common()))
ac = 0
for f in filas[:int(os.environ.get('TOP', '60'))]:
    ac += f['pct']
    print('%-18s %-8s %5s excl=%6.2f ms/fot %5.1f%% acum=%5.1f%% incl=%7.2f  llam/fot=%8.1f  us/llam=%7.2f  %s' % (
        f['fn'], f['tipo'], f['tam'], f['excl_ms_fot'], f['pct'], ac, f['incl_ms_fot'], f['llamadas_fot'], f['us_llamada'], f['desc'][:60]))
if sal:
    with open(sal, 'w', newline='') as fh:
        w = csv.DictWriter(fh, fieldnames=list(filas[0].keys())); w.writeheader(); w.writerows(filas)
    print('CSV:', sal)
