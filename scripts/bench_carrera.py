#!/usr/bin/env python3
"""bench_carrera.py LOG: fps de la carrera a partir de las líneas LATIDO de boot.log (estado 5666144 = 0x567560 = carrera).
Imprime fps medios, mínimo/máximo por ventana y el reparto de tiempo (gpu/salida/dorm) mientras el estado es carrera."""
import re, sys
pts = []
for l in open(sys.argv[1], errors="replace"):
    m = re.search(r"LATIDO t=(\d+) ms .*?estado=(\d+) flips=(\d+) \| us: salida=(\d+) gpu=(\d+) isr=(\d+) dorm=(\d+)", l)
    if m: pts.append(tuple(int(x) for x in m.groups()))
# el campo estado= del LATIDO no es el HSM del juego: la carrera se reconoce por ir lenta (<12 fps) tras el último tramo rápido (menús a 30 fps)
rap = [i for i, (a, b) in enumerate(zip(pts, pts[1:])) if (b[2] - a[2]) * 1e3 / max(1, b[0] - a[0]) >= 12]
car = pts[(rap[-1] + 1 if rap else 0):]
if len(car) < 2: print("sin muestras de carrera (%d latidos en total)" % len(pts)); sys.exit(1)
t0, f0 = car[0][0], car[0][2]; t1, f1 = car[-1][0], car[-1][2]
print("carrera: %.1f s, %d flips -> %.2f fps medios" % ((t1 - t0) / 1e3, f1 - f0, (f1 - f0) * 1e3 / max(1, t1 - t0)))
w = [(b[2] - a[2]) * 1e3 / max(1, b[0] - a[0]) for a, b in zip(car, car[1:]) if b[0] > a[0]]
if w: print("por ventana: min %.2f  med %.2f  max %.2f (n=%d)" % (min(w), sorted(w)[len(w) // 2], max(w), len(w)))
d = [x - y for x, y in zip(car[-1][3:], car[0][3:])]; tot = max(1, t1 - t0) * 1e3
print("tiempo: salida %.0f%%  gpu %.0f%%  isr %.0f%%  dorm %.0f%%" % tuple(100 * x / tot for x in (d[0], d[1], d[2], d[3])))
