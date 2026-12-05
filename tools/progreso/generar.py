#!/usr/bin/env python3
"""generar.py [SALIDA.html] — página de seguimiento (barras de progreso) a partir del estado del repositorio. Se regenera sola en bucle (tools/progreso/servir.sh)."""
import os, re, csv, glob, subprocess, html, time, collections, sys
R = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
out = sys.argv[1] if len(sys.argv) > 1 else "/tmp/progreso_web/index.html"
os.makedirs(os.path.dirname(out), exist_ok=True)
nat = {os.path.basename(p)[:-2] for p in glob.glob(R + "/src/decomp/sin_modulo/fn_*.c")}
bib = {os.path.basename(p)[:-2] for p in glob.glob(R + "/src/decomp/natives_pendientes/biblioteca/fn_*.c")}
pend = sorted(bib - nat)
TOTAL = 8854
esc = collections.defaultdict(set)
for r in csv.DictReader(open(R + "/docs/decomp/escenas_funciones.csv", errors="replace")):
    m = re.search(r"fn_[0-9A-Fa-f]{8}", r["funcion"])
    if m: esc[r["escena_hsm"]].add(m.group(0).upper().replace("FN_", "fn_"))
NOM = {"0": "Arranque", "567548": "Cargando", "567560": "Carrera", "567A38": "Selección", "567A58": "Press Start / selección 2", "567A78": "Selección 3", "567A98": "Selección 4"}
ESC1 = ["0", "567548", "567A38", "567A98", "567A58"]
_t = open(R + "/docs/decomp/escenas/01_arranque.md", errors="replace").read()
_t = _t[_t.index("## Funciones"):]
e1 = {"fn_" + a.upper() for a in re.findall(r"0x([0-9A-Fa-f]{8})", _t)}
def n_nat(s): return sum(1 for f in s if f in nat)
def git(*a):
    try: return subprocess.run(["git", "-C", R] + list(a), capture_output=True, text=True, timeout=10).stdout.strip()
    except Exception: return ""
estado = ""
try: estado = open("/tmp/progreso_estado.txt").read().strip()
except Exception: pass
def barra(titulo, hecho, total, detalle=""):
    p = 100.0 * hecho / total if total else 0
    return ('<div class="b"><div class="bt"><span>%s</span><span>%d / %d · <b>%.1f%%</b></span></div><div class="pista"><div class="rel" style="width:%.2f%%"></div></div>%s</div>'
            % (html.escape(titulo), hecho, total, p, p, ('<p class="d">%s</p>' % html.escape(detalle)) if detalle else ""))
juego1 = {"fn_" + a.strip().upper().replace("0X", "").zfill(8) for a in open(R + "/docs/decomp/escenas/01_arranque_juego.txt").read().split()}
b = [barra("Escena 1 · código del juego", n_nat(juego1), len(juego1), "Las 395 funciones propias del juego que ejecuta el arranque. Las 4 restantes no son portables: sesión Live (suprimido), 2 sin inventario y 1 bucle de hilo."),
     barra("Escena 1 · todo lo que ejecuta", n_nat(e1), len(e1), "Las 1.310 funciones del arranque, incluida la biblioteca (heap, CRT, RenderWare, D3D, kernel): esas ~900 siguen elevadas automáticamente (segunda pasada)."),
     barra("Todo el binario", len(nat), TOTAL, "Funciones nativas verificadas e integradas sobre las 8.854 del ejecutable.")]
cola = [("Nativas ya escritas, por integrar y probar en la Vita", len(pend), len(pend) + len(nat)),]
filas = ""
for k in sorted(esc, key=lambda x: -len(esc[x])):
    if not esc[k]: continue
    filas += "<tr><td>%s</td><td>%s</td><td>%d</td><td>%d</td><td>%.0f%%</td></tr>" % (k, NOM.get(k, ""), len(esc[k]), n_nat(esc[k]), 100.0 * n_nat(esc[k]) / len(esc[k]))
cola_h = "".join(barra(t, h, tt) for t, h, tt in cola)
ultimo = git("log", "-1", "--format=%h · %s · %cd", "--date=format:%d-%b %H:%M")
pagina = """<!doctype html><html lang="es"><head><meta charset="utf-8"><meta name="viewport" content="width=device-width,initial-scale=1"><meta http-equiv="refresh" content="60"><title>Burnout 3 Vita · progreso</title>
<style>:root{--bg:#10151c;--fg:#e7ecf2;--mut:#8fa0b3;--pista:#222c38;--ac:#ff6a3d;--ac2:#ffb347;--card:#171e28}
@media (prefers-color-scheme:light){:root{--bg:#f5f2ec;--fg:#1d242c;--mut:#5f6b78;--pista:#ddd6ca;--ac:#d4491f;--ac2:#e08a1e;--card:#fff}}
body{margin:0;background:var(--bg);color:var(--fg);font:15px/1.5 -apple-system,system-ui,sans-serif;padding:24px max(16px,env(safe-area-inset-left))}
main{max-width:760px;margin:auto}h1{font-size:1.5rem;margin:0 0 4px}.sub{color:var(--mut);margin:0 0 20px}
.b{background:var(--card);border-radius:12px;padding:14px 16px;margin:0 0 12px}.bt{display:flex;justify-content:space-between;gap:12px;flex-wrap:wrap;margin-bottom:8px}
.pista{height:16px;background:var(--pista);border-radius:8px;overflow:hidden}.rel{height:100%;background:linear-gradient(90deg,var(--ac),var(--ac2));border-radius:8px}
.d{color:var(--mut);margin:8px 0 0;font-size:.85rem}h2{font-size:1.05rem;margin:24px 0 8px}.est{background:var(--card);border-radius:12px;padding:12px 16px;white-space:pre-wrap}
table{width:100%;border-collapse:collapse;font-size:.9rem}td,th{padding:6px 8px;text-align:left;border-bottom:1px solid var(--pista)}.t{overflow-x:auto}</style></head><body><main>
<h1>Burnout 3 → PS Vita</h1><p class="sub">Port nativo 1:1 · actualizado @@FECHA@@ · se refresca solo cada minuto</p>
@@BARRAS@@
<h2>Cola de trabajo</h2>@@COLA@@
<h2>Ahora mismo</h2><div class="est">@@ESTADO@@</div>
<h2>Último commit</h2><div class="est">@@COMMIT@@</div>
<h2>Por escena</h2><div class="b t"><table><tr><th>HSM</th><th>Nombre</th><th>Funciones</th><th>Nativas</th><th>%</th></tr>@@FILAS@@</table></div>
<h2>Press START (escena 1)</h2><div class="est">Verificado en la Vita (8-nov): los vídeos EA, RenderWare y la intro se reproducen. Falta la música "Ozone" (tracks/_femain.rws) y el vídeo de fondo llega con 30 s de retraso: la voz de música no se creaba (fn_001CB840 guardaba EAX en vez del objeto de voz). Corrección en curso: elevar las funciones de biblioteca que pide el objeto real y comprobar que _femain.rws se abre.</div>
<p class="d">Pendiente: segunda pasada (heap, CRT, kernel, SEH, RenderWare, D3D/NV2A: ~900 funciones de la escena 1) y escenas 2..N. Decisión del usuario: nada de Xbox Live.</p>
</main></body></html>"""
for k, v in (("@@FECHA@@", time.strftime("%d-%b %H:%M")), ("@@BARRAS@@", "".join(b)), ("@@COLA@@", cola_h), ("@@ESTADO@@", html.escape(estado or "—")), ("@@COMMIT@@", html.escape(ultimo or "—")), ("@@FILAS@@", filas)):
    pagina = pagina.replace(k, v)
open(out, "w").write(pagina)
print("escena1 %d/%d · total %d/%d · pendientes %d" % (n_nat(e1), len(e1), len(nat), TOTAL, len(pend)))
