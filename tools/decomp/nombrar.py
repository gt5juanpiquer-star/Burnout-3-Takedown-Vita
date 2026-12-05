#!/usr/bin/env python3
"""nombrar.py LISTA.txt [--modelo gemini-3.8-flash-low] [--lote 8] [--paralelo 3] — propone un nombre real (estilo del juego: CB3Clase__Metodo / verbo_objeto) y una descripción breve para cada función de la lista
leyendo su C nativo verificado (src/decomp/sin_modulo) y los nombres de las funciones que llama. Gemini (agy) devuelve JSON; se añade a docs/decomp/nombres_propuestos.csv
(dir,nombre_propuesto,descripcion,capa,confianza). tabla_maestra.py lo vuelca en la columna nombre_propuesto. Las ya propuestas se saltan."""
import argparse, concurrent.futures as cf, csv, json, os, re, subprocess, tempfile
R = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
CSV = os.path.join(R, "docs", "decomp", "nombres_propuestos.csv")
tabla = {int(r["dir"], 16): r for r in csv.DictReader(open(os.path.join(R, "docs", "decomp", "tabla_maestra.csv")))}
ap = argparse.ArgumentParser(); ap.add_argument("lista"); ap.add_argument("--modelo", default="gemini-3.8-flash-low"); ap.add_argument("--lote", type=int, default=8); ap.add_argument("--paralelo", type=int, default=3)
a = ap.parse_args()
hechas = set()
if os.path.exists(CSV): hechas = {int(r["dir"], 16) for r in csv.DictReader(open(CSV))}
fns = [int(x, 16) for x in open(a.lista).read().split() if int(x, 16) not in hechas]
def nombre_de(d):
    t = tabla.get(d, {}); return t.get("nombre_real") or t.get("nombre_propuesto") or "fn_%08X" % d
def ficha(d):
    f = os.path.join(R, "src", "decomp", "sin_modulo", "fn_%08X.c" % d)
    if not os.path.exists(f): return None
    c = open(f, errors="replace").read()[:3500]
    ll = sorted({int(x, 16) for x in re.findall(r"fn_([0-9A-F]{8})\(", c)} - {d})[:12]
    return "### fn_%08X (nombre actual: %s)\nLlama a: %s\n```c\n%s\n```" % (d, nombre_de(d), ", ".join(nombre_de(x) for x in ll) or "-", c)
def lote(ds):
    fichas = [(d, ficha(d)) for d in ds]; fichas = [(d, f) for d, f in fichas if f]
    if not fichas: return []
    p = ("Eres un ingeniero de ingeniería inversa de «Burnout 3: Takedown» (Xbox, Criterion/EA, RenderWare). De cada función de abajo (C ya verificado) propón un nombre real al estilo del juego "
         "(clases tipo CB3Game__Update, CB3InputManager__Update, o verbo_objeto en minúsculas para auxiliares) y una descripción de una línea en español. Si la función es de CRT/XAPI/RenderWare/D3D, dilo en 'capa' "
         "(juego|crt|xapi|renderware|d3d|audio|otra). 'confianza': alta|media|baja. Responde SOLO con un array JSON de objetos {\"dir\":\"0x...\",\"nombre\":...,\"descripcion\":...,\"capa\":...,\"confianza\":...}.\n\n" + "\n\n".join(f for _, f in fichas))
    with tempfile.TemporaryDirectory() as t:
        r = subprocess.run([os.path.expanduser("~/.local/bin/agy"), "-p", p, "--model", a.modelo, "--output-format", "json", "--print-timeout", "240s"], capture_output=True, text=True, cwd=t, timeout=400)
    try:
        resp = json.loads(r.stdout[r.stdout.index("{"):])["response"]; return json.loads(resp[resp.index("["):resp.rindex("]") + 1])
    except Exception as e:
        print("lote fallido:", repr(e)[:120]); return []
lotes = [fns[i:i + a.lote] for i in range(0, len(fns), a.lote)]
nuevo = not os.path.exists(CSV)
with open(CSV, "a", newline="") as o, cf.ThreadPoolExecutor(a.paralelo) as ex:
    w = csv.writer(o)
    if nuevo: w.writerow(["dir", "nombre_propuesto", "descripcion", "capa", "confianza"])
    for res in ex.map(lote, lotes):
        for x in res:
            try: w.writerow([x["dir"], x["nombre"], x["descripcion"], x.get("capa", ""), x.get("confianza", "")])
            except KeyError: pass
        o.flush(); print("nombres añadidos:", len(res), flush=True)
