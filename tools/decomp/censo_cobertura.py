#!/usr/bin/env python3
"""censo_cobertura.py REGISTRO.log — informe por escena con la cobertura EXACTA de funciones (build B3_COBERTURA=ON + muestreo.on): líneas ESCNUEVA/ESC (cambios de escena), COV (dirección:máscara de escenas en las que corrió),
más los ficheros abiertos ("kernel: abrir") y las llamadas al kernel (KDELTA) en orden. Agrupa las escenas candidatas consecutivas con el mismo (estado HSM, vídeo) en escenas reales.
Escribe docs/decomp/escenas/NN_nombre.md (todas las funciones que corren en la escena, con estado/nombre/capa de tabla_maestra.csv, ficheros y kernel) y docs/decomp/escenas/indice.md."""
import collections, csv, os, re, sys
R = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
D = os.path.join(R, "docs", "decomp"); O = os.path.join(D, "escenas"); os.makedirs(O, exist_ok=True)
cand = {}; orden = []; mask = {}; ficheros = collections.defaultdict(list); kd = collections.defaultdict(collections.Counter); cur = 0; t_ini = {}
for l in open(sys.argv[1], errors="replace"):
    m = re.match(r"ESCNUEVA (\d+) modo=(\w+) hsm=(\w+) video=(\S*) t=(\d+)", l)
    if m: i = int(m.group(1)); cand[i] = (m.group(2), m.group(3), m.group(4), int(m.group(5))); continue
    m = re.match(r"ESC (\d+) t=", l)
    if m: cur = int(m.group(1)); continue
    m = re.match(r"COV (.*)", l)
    if m:
        for t in m.group(1).split():
            a, _, b = t.partition(":")
            try: mask[int(a, 16)] = int(b, 16)
            except ValueError: pass
        continue
    m = re.search(r"kernel: abrir '([^']*)'", l)
    if m: ficheros[cur].append(m.group(1)); continue
    m = re.match(r"KDELTA \((\w+) (\d+) -> (\d+)\) (.*)", l)
    if m:
        for t in m.group(4).split():
            k, _, n = t.partition(":")
            try: kd[cur][k] += int(n)
            except ValueError: pass
grupos = []
for i in sorted(cand):
    modo, hsm, vid, t = cand[i]
    if grupos and grupos[-1]["hsm"] == hsm and grupos[-1]["vid"] == vid: grupos[-1]["ids"].append(i)
    else: grupos.append({"hsm": hsm, "vid": vid, "ids": [i], "t": t})
NOM = {"englis30.xmv": "logo_EA", "cri_rw30.xmv": "logo_RenderWare", "Titles30.xmv": "intro", "_FEMain.xmv": "menu_principal_fondo", "TrD_ENG.xmv": "tutorial_video"}
HSM = {"0": "arranque", "567548": "carga", "567A38": "pre_logos", "567A98": "tras_logos", "567A58": "pulsa_start", "567A78": "pantalla_perfil", "5675F0": "menu_5675F0", "5676D8": "menu_principal", "567650": "menu_650", "5679E8": "menu_9E8", "567560": "carrera"}
tabla = {r["dir"].lower(): r for r in csv.DictReader(open(os.path.join(D, "tabla_maestra.csv")))}
vistas = set(); indice = []; usados = set()
for n, g in enumerate(grupos, 1):
    bits = 0
    for i in g["ids"]: bits |= 1 << i
    fns = sorted(a for a, mk in mask.items() if mk & bits)
    nuevas = [a for a in fns if a not in vistas]; vistas.update(fns)
    nombre = (NOM.get(g["vid"], "") if g["vid"] not in usados else "") or HSM.get(g["hsm"], "hsm_" + g["hsm"]); usados.add(g["vid"])
    fich = []; kern = collections.Counter()
    for i in g["ids"]:
        for f in ficheros.get(i, []):
            if f not in fich: fich.append(f)
        kern.update(kd.get(i, {}))
    fn = "%02d_%s.md" % (n, nombre)
    est = collections.Counter(tabla.get("0x%08x" % a, {}).get("estado", "?")[:14] for a in fns)
    with open(os.path.join(O, fn), "w") as o:
        o.write("# Escena %d — %s\n\nEstado HSM %s · vídeo «%s» · comienzo t=%d ms · escenas candidatas %s\n\n" % (n, nombre, g["hsm"], g["vid"], g["t"], g["ids"]))
        o.write("**%d funciones del juego ejecutadas** (%d no vistas en escenas anteriores). Estado: %s\n\n" % (len(fns), len(nuevas), dict(est)))
        o.write("## Ficheros que abre/carga\n\n" + ("\n".join("- `%s`" % f for f in fich) or "- (ninguno nuevo)") + "\n\n## Llamadas al kernel (KDELTA)\n\n" + (", ".join("%s:%d" % kv for kv in kern.most_common()) or "(ninguna registrada)") + "\n\n")
        o.write("## Funciones (✱ = primera vez en esta escena)\n\n| dirección | ✱ | estado | temp. | nombre real | capa | descripción |\n|---|---|---|---|---|---|---|\n")
        ns = set(nuevas)
        for a in fns:
            t = tabla.get("0x%08x" % a, {})
            o.write("| 0x%08X | %s | %s | %s | %s | %s | %s |\n" % (a, "✱" if a in ns else "", t.get("estado", "?"), t.get("temperatura", ""), t.get("nombre_real", ""), t.get("capa", "") or t.get("categoria", ""), t.get("descripcion", "")[:80].replace("|", "/")))
    indice.append((n, nombre, g, len(fns), len(nuevas), len(fich), fn, est))
with open(os.path.join(O, "indice.md"), "w") as o:
    o.write("# Escenas del juego en orden (cobertura exacta de funciones)\n\n| # | escena | HSM | vídeo | funciones | nuevas | ficheros | nativas / elevadas |\n|---|---|---|---|---|---|---|---|\n")
    for n, nombre, g, nf, nn, nfi, fn, est in indice:
        nat = sum(v for k, v in est.items() if k.startswith("nativa")); el = sum(v for k, v in est.items() if k.startswith("elev"))
        o.write("| %d | [%s](%s) | %s | %s | %d | %d | %d | %d / %d |\n" % (n, nombre, fn, g["hsm"], g["vid"], nf, nn, nfi, nat, el))
print(open(os.path.join(O, "indice.md")).read())
