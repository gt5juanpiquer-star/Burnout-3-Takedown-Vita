#!/usr/bin/env python3
"""perfil_puntos.py LOG ELF [t_desde_bloque] — agrega las líneas PUNTOPERF del registro (activar con ux0:data/burnout3/perfil_puntos.on) por función y las muestra ordenadas."""
import sys, re, subprocess, os, collections
log, elf = sys.argv[1], sys.argv[2]
desde = int(sys.argv[3]) if len(sys.argv) > 3 else 0
vita = os.environ.get("VITASDK") or os.path.expanduser("~/vitasdk")
nm = subprocess.run([vita + "/bin/arm-vita-eabi-nm", elf], capture_output=True, text=True).stdout
base_elf = int([l for l in nm.split("\n") if l.endswith(" xk_punto")][0].split()[0], 16)
bloques = []; cur = None; base_run = None
for l in open(log, errors="ignore"):
    m = re.search(r"PUNTOPERF total_invitado=(\d+) us tick=(\d+) us \(base xk_punto=([0-9A-Fa-f]+)\)", l)
    if m: cur = {"tot": int(m.group(1)), "tick": int(m.group(2)), "ra": []}; bloques.append(cur); base_run = int(m.group(3), 16); continue
    m = re.search(r"PUNTOPERF ra=([0-9A-Fa-f]+) us=(\d+) n=(\d+)", l)
    if m and cur is not None: cur["ra"].append((int(m.group(1), 16), int(m.group(2)), int(m.group(3))))
bloques = bloques[desde:]
off = base_run - base_elf
agg = collections.Counter(); tot = 0; tick = 0
dir_ra = {}
for b in bloques:
    tot += b["tot"]; tick += b["tick"]
    for ra, us, n in b["ra"]: agg[ra - off] += us
addrs = ["0x%X" % a for a in agg]
res = subprocess.run([vita + "/bin/arm-vita-eabi-addr2line", "-e", elf, "-f", "-i", "-C"] + addrs, capture_output=True, text=True).stdout.split("\n") if addrs else []
# addr2line -f -i imprime pares función/fichero por cada entrada inlined; tomamos la última función 'fn_' de cada dirección
# (separamos por dirección procesando de uno en uno para no mezclar)
nombres = {}
for a in agg:
    r = subprocess.run([vita + "/bin/arm-vita-eabi-addr2line", "-e", elf, "-f", "-i", "-C", "0x%X" % a], capture_output=True, text=True).stdout.split("\n")
    fns = [x for x in r[0::2] if x]
    fn = next((x for x in reversed(fns) if x.startswith("fn_")), fns[-1] if fns else "?")
    nombres[a] = (fn, r[1] if len(r) > 1 else "")
porfn = collections.Counter()
for a, us in agg.items(): porfn[nombres[a][0]] += us
print("bloques=%d total_invitado=%.1f s tick=%.1f s" % (len(bloques), tot / 1e6, tick / 1e6))
for fn, us in porfn.most_common(25): print("%8.2f s  %5.1f%%  %s" % (us / 1e6, 100.0 * us / max(tot, 1), fn))
