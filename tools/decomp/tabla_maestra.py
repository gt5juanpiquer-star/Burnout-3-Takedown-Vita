#!/usr/bin/env python3
"""tabla_maestra.py — genera docs/decomp/tabla_maestra.csv y tabla_maestra_resumen.md: TODAS las funciones del juego con su estado de nativización.
Columnas: dir, tam, nombre_actual (FUN_xxxxxxxx = sin nombre), nombre_real (si se conoce), fuente_nombre, nombre_propuesto (a rellenar), categoria, estado
(nativa verificada / elevada automáticamente / shim de la plataforma / tope), temperatura (caliente_carrera / caliente / fria / sin_dato), capa (xbox_rw_driver, rw_motor, juego…),
descripcion, fichero. Las escenas se añaden aparte con el censo por escena (scripts de contadores)."""
import csv, collections, os, re
R = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
D = os.path.join(R, "docs", "decomp")
def lista(n):
    p = os.path.join(D, n)
    return {int(l.strip(), 16) for l in open(p) if re.fullmatch(r"[0-9A-Fa-f]{8}", l.strip())} if os.path.exists(p) else set()
cal_carr, cal, fria, fria_t = lista("carrera_calientes.txt"), lista("calientes.txt"), lista("frias.txt"), lista("frias_tam.txt")
ver = {r["funcion"] for r in csv.DictReader(open(os.path.join(D, "verificadas.csv")))}
omit = {int(r["direccion"], 16): r["motivo"] for r in csv.DictReader(open(os.path.join(D, "omitidas.csv")))}
reb3 = {int(r["nuestra_dir"], 16): r for r in csv.DictReader(open(os.path.join(D, "nombres_reb3.csv"))) if r["nuestra_dir"]}
rw = {int(r["direccion"], 16): r for r in csv.DictReader(open(os.path.join(D, "nombres_rw.csv")))}
CAPA = {"rw_driver_xbox": "xbox: controlador RenderWare-Xbox (GPU NV2A)", "rw_world_pipe_xbox": "xbox: tuberías RenderWare-Xbox (GPU NV2A)",
        "rw_plcore": "motor RenderWare (portable)", "rw_core": "motor RenderWare (portable)", "rw_driver_common": "motor RenderWare (portable)",
        "crt": "biblioteca C (MSVC)"}
PROP = {}
_pp = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..", "..", "docs", "decomp", "nombres_propuestos.csv")
if os.path.exists(_pp):
    for _r in csv.DictReader(open(_pp)):
        try: PROP[int(_r["dir"], 16)] = _r["nombre_propuesto"]
        except (ValueError, KeyError): pass
filas = []
for r in csv.DictReader(open(os.path.join(D, "nombres_maestro.csv"))):
    d = int(r["dir"], 16); f = r["fichero"]
    estado = "nativa verificada (sin_modulo)" if "sin_modulo" in f else ("elevada automática (boot_lift)" if "boot_lift" in f else "shim/tope de plataforma")
    temp = "caliente_carrera" if d in cal_carr else ("caliente" if d in cal else ("fria" if (d in fria or d in fria_t) else "sin_dato"))
    nombre_real = r["nombre"] or (reb3[d]["nombre_shipa"] if d in reb3 else "") or (rw[d]["nombre"] if d in rw else "")
    fuente = r["fuente_nombre"] or ("reb3" if d in reb3 and reb3[d]["nombre_shipa"] else ("rw" if d in rw else ""))
    cat = r["categoria"] or ("rw" if d in rw else "")
    filas.append({"dir": r["dir"], "tam": r["tam"], "nombre_actual": "FUN_%08x" % d, "nombre_real": nombre_real, "fuente_nombre": fuente,
                  "nombre_propuesto": PROP.get(d, ""), "categoria": cat, "capa": CAPA.get(cat, "juego" if cat.startswith("game") else ("" if not cat else cat)),
                  "estado": estado, "temperatura": temp, "omitida_por": omit.get(d, ""), "descripcion": r["descripcion"], "fichero": f})
with open(os.path.join(D, "tabla_maestra.csv"), "w", newline="") as o:
    w = csv.DictWriter(o, fieldnames=list(filas[0])); w.writeheader(); w.writerows(filas)
n = len(filas); c = collections.Counter(x["estado"] for x in filas)
cn = collections.Counter(bool(x["nombre_real"]) for x in filas); cc = collections.Counter(x["capa"] or "(sin categoría)" for x in filas)
ct = collections.Counter(x["temperatura"] for x in filas)
b = sum(int(x["tam"] or 0) for x in filas if x["estado"].startswith("elev")); t = sum(int(x["tam"] or 0) for x in filas)
with open(os.path.join(D, "tabla_maestra_resumen.md"), "w") as o:
    o.write("# Tabla maestra de funciones (generada por tools/decomp/tabla_maestra.py)\n\nTotal: %d funciones, %.1f MB de x86.\n\n" % (n, t / 1e6))
    o.write("## Estado\n" + "".join("- %s: %d\n" % (k, v) for k, v in c.most_common()))
    o.write("\n## Nombres\n- con nombre real: %d (%.1f %%)\n- sin nombre (FUN_xxxxxxxx): %d\n" % (cn[True], 100.0 * cn[True] / n, cn[False]))
    o.write("\n## Capa / categoría\n" + "".join("- %s: %d\n" % (k, v) for k, v in cc.most_common()))
    o.write("\n## Temperatura\n" + "".join("- %s: %d\n" % (k, v) for k, v in ct.most_common()))
    o.write("\nBytes de x86 aún solo elevados (sin reescribir): %.1f MB (%.0f %%).\n" % (b / 1e6, 100.0 * b / t))
print(open(os.path.join(D, "tabla_maestra_resumen.md")).read())
