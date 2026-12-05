#!/usr/bin/env python3
"""Traduce las líneas PERFIL (y MUESTREOCOV) del registro de la Vita a funciones del juego.

Cada función nativa o elevada empieza con XB_COV(n); en la Vita XB_COV guarda n en xb_fn_actual y el hilo de perfil
(perfil.on) lo muestrea ~1000 veces por segundo. Uso:
    python3 tools/decomp/perfil_cov.py /tmp/vita_vivo.log [--todas]
Saca, por cada línea PERFIL, las funciones con su %, si es nativa (sin_modulo) o elevada (boot_lift), su tamaño en x86
y la primera línea de su descripción.
"""
import os, re, sys, glob, collections

R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
DIRS = [('elevada', 'src/platform/vita/boot_lift'), ('nativa', 'src/decomp/sin_modulo'), ('caliente', 'src/platform/vita/caliente')]


def mapa_cov():
    m = {}
    for tipo, d in DIRS:
        for f in glob.glob(os.path.join(R, d, 'fn_*.c')):
            try:
                txt = open(f, errors='ignore').read()
            except OSError:
                continue
            for c in re.findall(r'XB_COV\((\d+)\)', txt):
                tam = re.search(r'de (\d+) bytes de x86', txt)
                desc = ''
                for l in txt.split('\n')[:6]:
                    mm = re.match(r'/\* 0x[0-9A-F]+ — (.*)', l)
                    if mm:
                        desc = mm.group(1)[:90]
                        break
                m.setdefault(int(c), (os.path.basename(f)[:-2], tipo, int(tam.group(1)) if tam else 0, desc))
    return m


def main():
    if len(sys.argv) < 2:
        print(__doc__)
        return
    m = mapa_cov()
    todas = '--todas' in sys.argv
    lineas = [l for l in open(sys.argv[1], errors='ignore') if l.startswith('PERFIL ')]
    if not lineas:
        print('sin líneas PERFIL (¿existe ux0:data/burnout3/perfil.on?)')
        return
    acum = collections.Counter(); n = 0
    for l in lineas:
        hsm = re.search(r'hsm=([0-9A-F]+)', l)
        if hsm and hsm.group(1) != '567560' and not todas:
            continue          # solo carrera, salvo --todas
        n += 1
        for c, p in re.findall(r' (\d+):([0-9.]+)', l.split(':', 1)[1]):
            acum[int(c)] += float(p)
    print('%d intervalos de 30 s en carrera' % n)
    for c, p in acum.most_common(60):
        fn, tipo, tam, desc = m.get(c, ('?', '?', 0, ''))
        print('%6.2f %%  cov=%-5d %-14s %-8s %5d B  %s' % (p / max(n, 1), c, fn, tipo, tam, desc))


if __name__ == '__main__':
    main()
