#!/usr/bin/env python3
"""censo_escenas.py REGISTRO.log [REGISTRO2.log …] — censo de CPU por escena (estado HSM, R32(0x567534)) a partir de las líneas del muestreador a 1 kHz (ux0:data/burnout3/muestreo.on):
  "MFUN base=… juego=N otras_fases=M"            (cabecera de cada volcado de 10 s; base = dirección de hilo_muestreo, para deshacer el reubicado)
  "MHSM <hsm> total=T ejecuta=E"                 (muestras de esa escena; E = con el hilo principal dueño del GIL, el resto esperando/otros hilos)
  "MFUN hsm=<hsm> th=<n> ra=<dir> n=<muestras>"  (última dirección de retorno del anillo del hilo que ejecuta → función que contiene esa llamada)
Une con docs/decomp/tabla_maestra.csv y escribe docs/decomp/escenas_funciones.csv (escena × función) y docs/decomp/escenas_resumen.md. Cada muestra = 1 ms de reloj."""
import collections, csv, os, re, subprocess, sys
R = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
D = os.path.join(R, "docs", "decomp"); ELF = os.path.join(R, "build", "vita", "b3boot")
vita = os.environ.get("VITASDK") or os.path.expanduser("~/vitasdk")
nm = subprocess.run([vita + "/bin/arm-vita-eabi-nm", ELF], capture_output=True, text=True).stdout
base_elf = int([l for l in nm.split("\n") if l.endswith(" hilo_muestreo")][0].split()[0], 16)
NOMBRES = {"567A20": "menú principal/títulos", "567A38": "selección", "567A58": "selección 2", "567A78": "selección 3", "567A98": "selección 4", "567548": "CARGANDO", "5675F0": "5675F0", "5676D8": "5676D8", "567560": "CARRERA"}
fases = collections.defaultdict(collections.Counter); agg = collections.Counter(); tot = collections.Counter(); ejec = collections.Counter(); off = None; volc = collections.Counter(); hsm_vol = set()
for ruta in sys.argv[1:]:
    for l in open(ruta, errors="replace"):
        m = re.search(r"MFUN base=([0-9A-Fa-f]+) juego=", l)
        if m: off = int(m.group(1), 16) - base_elf; continue
        m = re.search(r"MHSM ([0-9A-Fa-f]+) total=(\d+) ejecuta=(\d+)", l)
        if m:
            h = m.group(1).upper(); tot[h] += int(m.group(2)); ejec[h] += int(m.group(3)); volc[h] += 1; continue
        m = re.search(r"MFASE ([0-9A-Fa-f]+)(.*)", l)
        if m:
            for t in m.group(2).split(): f, _, n = t.partition(":"); fases[m.group(1).upper()][int(f)] += int(n)
            continue
        m = re.search(r"MFUN hsm=([0-9A-Fa-f]+) th=(\d+) ra=([0-9A-Fa-f]+) n=(\d+)", l)
        if m and off is not None: agg[(m.group(1).upper(), m.group(2), int(m.group(3), 16) - off)] += int(m.group(4))
dirs = list({a for _, _, a in agg})
sal = subprocess.run([vita + "/bin/arm-vita-eabi-addr2line", "-e", ELF, "-a", "-f", "-i", "-C"] + ["0x%X" % ((x & ~1) - 2) for x in dirs], capture_output=True, text=True).stdout.split("\n")
bl = {}; cur = None; k = 0
while k < len(sal):
    if sal[k].startswith("0x"): cur = int(sal[k], 16) + 2; bl[cur] = []; k += 1; continue
    if cur is not None and k + 1 < len(sal): bl[cur].append((sal[k], sal[k + 1])); k += 2
    else: k += 1
def nombre(a):
    for f, loc in reversed(bl.get(a & ~1, [])):
        m = re.search(r"(fn_[0-9A-Fa-f]+)\.c", loc)
        if f.startswith("fn_"): return f
        if m: return m.group(1)
    p = bl.get(a & ~1, []); return p[-1][0] if p else "?"
tabla = {r["dir"].lower(): r for r in csv.DictReader(open(os.path.join(D, "tabla_maestra.csv")))}
por = collections.defaultdict(collections.Counter)
for (h, th, a), n in agg.items(): por[h][("[h%s] " % th if th != "0" else "") + nombre(a)] += n
filas = []
for h, c in sorted(por.items()):
    for fn, n in c.most_common():
        base = fn.split("] ")[-1]; d = "0x%s" % base[3:11].lower() if base.startswith("fn_") else ""; t = tabla.get(d, {})
        filas.append({"escena_hsm": h, "escena": NOMBRES.get(h, ""), "funcion": fn, "muestras_ms": n, "pct_escena": "%.1f" % (100.0 * n / max(1, tot[h])), "tam": t.get("tam", ""), "nombre_real": t.get("nombre_real", ""),
                      "estado": t.get("estado", "?"), "temperatura": t.get("temperatura", ""), "capa": t.get("capa", "") or t.get("categoria", ""), "descripcion": t.get("descripcion", "")[:120]})
with open(os.path.join(D, "escenas_funciones.csv"), "w", newline="") as o:
    w = csv.DictWriter(o, fieldnames=list(filas[0])); w.writeheader(); w.writerows(filas)
with open(os.path.join(D, "escenas_resumen.md"), "w") as o:
    o.write("# Censo de CPU por escena (muestreador a 1 kHz, 5-nov-2026)\n\nGenerado por tools/decomp/censo_escenas.py. ms = muestras de 1 ms atribuidas a la función que contiene la última llamada del hilo que ejecuta; «ejecuta» = hilo principal dueño del GIL.\n\n")
    o.write("| escena (HSM) | nombre | muestras (ms) | ejecuta % | funciones |\n|---|---|---|---|---|\n")
    for h in sorted(tot): o.write("| %s | %s | %d | %.0f | %d |\n" % (h, NOMBRES.get(h, ""), tot[h], 100.0 * ejec[h] / max(1, tot[h]), len(por.get(h, {}))))
    def grp(f): return "juego (27)" if f == 27 else "cede/espera GIL (142)" if f == 142 else "nv_poll (1)" if f == 1 else "nv2a_metodo (3)" if f == 3 else "dibujo GL (101-136)" if 100 <= f <= 140 else "otras"
    o.write("\n## Reparto del hilo principal por fase y escena (% de las muestras)\n\n| escena | juego | dibujo GL | nv_poll | nv2a_metodo | cede/espera GIL | otras |\n|---|---|---|---|---|---|---|\n")
    for h in sorted(tot):
        g = collections.Counter()
        for f, n in fases[h].items(): g[grp(f)] += n
        o.write("| %s %s | " % (h, NOMBRES.get(h, "")) + " | ".join("%.0f" % (100.0 * g[k] / max(1, tot[h])) for k in ("juego (27)", "dibujo GL (101-136)", "nv_poll (1)", "nv2a_metodo (3)", "cede/espera GIL (142)", "otras")) + " |\n")
    for h in sorted(por):
        o.write("\n## %s %s — %d ms (ejecuta %.0f %%)\n\n| función | ms | %% | estado | temp. | nombre real |\n|---|---|---|---|---|---|\n" % (h, NOMBRES.get(h, ""), tot[h], 100.0 * ejec[h] / max(1, tot[h])))
        for f in [x for x in filas if x["escena_hsm"] == h][:25]:
            o.write("| %s | %d | %s | %s | %s | %s |\n" % (f["funcion"], f["muestras_ms"], f["pct_escena"], f["estado"], f["temperatura"], f["nombre_real"]))
print(open(os.path.join(D, "escenas_resumen.md")).read()[:6000])
