#!/usr/bin/env python3
"""perfil_muestreo.py LOG [ELF] — agrega las líneas MFUN del registro (ux0:data/burnout3/muestreo.on) por función del juego: muestras a 1 kHz del último punto de entrada del
hilo principal mientras ejecuta código del juego (fase 27). Imprime porcentaje sobre las muestras de juego, la función y su dirección Xbox."""
import re, sys, subprocess, os, collections
log = sys.argv[1]; elf = sys.argv[2] if len(sys.argv) > 2 else os.path.join(os.path.dirname(os.path.dirname(os.path.abspath(__file__))), "build/vita/b3boot")
vita = os.environ.get("VITASDK") or os.path.expanduser("~/vitasdk")
nm = subprocess.run([vita + "/bin/arm-vita-eabi-nm", elf], capture_output=True, text=True).stdout
base_elf = int([l for l in nm.split("\n") if l.endswith(" hilo_muestreo")][0].split()[0], 16)
agg = collections.Counter(); off = None; juego = otras = 0
for l in open(log, errors="ignore"):
    m = re.search(r"MFUN base=([0-9A-Fa-f]+) juego=(\d+) otras_fases=(\d+)", l)
    if m: off = int(m.group(1), 16) - base_elf; juego += int(m.group(2)); otras += int(m.group(3)); continue
    m = re.search(r"MFUN (?:hsm=567560 )?(?:th=(\d+) (?:tid=([0-9A-Fa-f]+) )?)?ra=([0-9A-Fa-f]+) n=(\d+)", l)
    if 'MFUN hsm=' in l and 'hsm=567560' not in l: m = None
    if m and os.environ.get('HILO') is not None and (m.group(1) or '0') != os.environ['HILO']: m = None
    if m and off is not None: agg[(int(m.group(3), 16) - off, m.group(2) or "0")] += int(m.group(4))
tot = sum(agg.values()) or 1
nombres = collections.Counter()
dirs = list({a for a, _ in agg})
sal = subprocess.run([vita + "/bin/arm-vita-eabi-addr2line", "-e", elf, "-a", "-f", "-i", "-C"] + ["0x%X" % ((x & ~1) - 2) for x in dirs], capture_output=True, text=True).stdout.split("\n")
bloques = {}; cur = None; k = 0
while k < len(sal):
    if sal[k].startswith("0x"): cur = int(sal[k], 16) + 2; bloques[cur] = []; k += 1; continue
    if cur is not None and k + 1 < len(sal): bloques[cur].append((sal[k], sal[k + 1])); k += 2
    else: k += 1
for (a, tid), n in agg.items():
    pares = bloques.get((a & ~1), []); fn = None
    for f, loc in reversed(pares):
        m = re.search(r"(fn_[0-9A-Fa-f]+)\.c", loc)
        if f.startswith("fn_"): fn = f; break
        if m: fn = m.group(1); break
    nombres[("[%s] " % tid if tid != "0" else "") + (fn or (pares[-1][0] if pares else "?"))] += n
print("muestras de juego=%d (fase 27), otras fases=%d; top funciones (%% de las muestras de juego atribuidas):" % (juego, otras))
for fn, n in nombres.most_common(int(os.environ.get("TOP", "40"))): print("%5.1f%%  %6d  %s" % (100.0 * n / tot, n, fn))
