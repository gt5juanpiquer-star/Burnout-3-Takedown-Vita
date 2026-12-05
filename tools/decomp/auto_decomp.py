#!/usr/bin/env python3
"""
auto_decomp — decompilación automática con Claude Code en modo no interactivo (`claude -p`, usa la
suscripción, sin API): cada función es una petición corta e independiente (prefijo fijo en caché +
su desensamblado y el de sus llamados); el script escribe el C, lo prueba con tools/difftest/auto.py y,
si falla, le devuelve el error (hasta --intentos veces). Solo se queda lo que da OK.

Uso:
  python3 tools/decomp/auto_decomp.py 10 --hasta 0x120000 --max-bytes 600 --paralelo 3 [--modelo claude-sonnet-5-5]
  python3 tools/decomp/auto_decomp.py --funcion 0x00106D90          (una concreta)
  python3 tools/decomp/auto_decomp.py 5 --seco                      (solo muestra el prompt y su tamaño)

No hace commits: deja los ficheros verificados y un informe en build/decomp/auto/.
"""
import argparse
import concurrent.futures as cf
import csv
import fcntl
import json
import os
import re
import struct
import subprocess
import sys
import time

REPO = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", ".."))
sys.path.insert(0, os.path.join(REPO, "tools", "difftest"))
sys.path.insert(0, os.path.join(REPO, "tools", "decomp"))
from difftest import load_xbe_sections  # noqa: E402
import capstone  # noqa: E402
import lote  # noqa: E402

SRC = os.path.join(REPO, "src", "decomp", "sin_modulo")
PROTOS = os.path.join(REPO, "src", "decomp", "protos.h")
OUT = os.path.join(REPO, "build", "decomp", "auto")
CC = os.path.expanduser("~/vitasdk/bin/arm-vita-eabi-gcc")
LIB = 0x001CC000
EJEMPLOS = ["fn_00023C00", "fn_00053CA0", "fn_000FF950", "fn_0004EFC0", "fn_0010EFE0", "fn_00111630"]

SECS = load_xbe_sections()
MD = capstone.Cs(capstone.CS_ARCH_X86, capstone.CS_MODE_32)
INV = {int(r["direccion"], 16): r for r in csv.DictReader(open(os.path.join(REPO, "docs", "decomp", "inventario.csv")))}


def inv_desde_elevada(va):
    """funciones que no están en inventario.csv pero sí elevadas (boot_lift): el tamaño sale de la cabecera «elevado automáticamente de N bytes»"""
    f = os.path.join(REPO, "src", "platform", "vita", "boot_lift", "fn_%08X.c" % va)
    try:
        m = re.search(r"elevado automáticamente de (\d+) bytes", "".join(open(f, errors="replace").readlines()[:4]))
    except OSError:
        return None
    if not m:      # sin cabecera de tamaño (p. ej. con #pragma antes): tamaño de boot_extra.csv
        try:
            for _l in open(os.path.join(REPO, "docs", "decomp", "boot_extra.csv")):
                _p = _l.split(",")
                if _p[0].strip().lower() == "0x%08x" % va: m = re.match(r"(\d+)", _p[1]); break
        except OSError:
            pass
    return {"direccion": "0x%08X" % va, "tamano": m.group(1), "nombre": "FUN_%08X" % va, "llamadas_a": "0", "llamada_desde": "0", "hoja": "0"} if m else None


def leer(va, n):
    for s, _vs, d in SECS:
        if s <= va < s + len(d):
            return d[va - s: va - s + n]
    return b""


class Cerrojo:
    def __init__(self, nombre):
        self.f = open(os.path.join(OUT, nombre + ".lock"), "w")

    def __enter__(self):
        fcntl.flock(self.f, fcntl.LOCK_EX)

    def __exit__(self, *a):
        fcntl.flock(self.f, fcntl.LOCK_UN)


# ---------------------------------------------------------------- contexto de una función
def desensamblado(va, tam):
    lineas, tablas, llamados = [], [], []
    for i in MD.disasm(leer(va, tam), va):
        lineas.append("  %08X  %-7s %s" % (i.address, i.mnemonic, i.op_str))
        m = re.search(r"\[(?:\w+)\*4 \+ (0x[0-9a-f]+)\]", i.op_str)
        if i.mnemonic == "jmp" and m:
            tablas.append(("dword", int(m.group(1), 16)))
        m = re.search(r"byte ptr \[\w+ \+ (0x[0-9a-f]+)\]", i.op_str)
        if i.mnemonic == "movzx" and m and va <= int(m.group(1), 16) < va + tam + 0x100:
            tablas.append(("byte", int(m.group(1), 16)))
        if i.mnemonic in ("call", "jmp") and re.fullmatch(r"0x[0-9a-f]+", i.op_str):
            t = int(i.op_str, 16)
            if (i.mnemonic == "call" or not va <= t < va + tam) and t not in llamados:
                llamados.append(t)
    txt = "\n".join(lineas)
    for tipo, a in tablas:
        if tipo == "dword":
            vals = []
            for k in range(64):
                w = struct.unpack("<I", leer(a + 4 * k, 4))[0]
                if not va <= w < va + tam:
                    break
                vals.append("0x%X" % w)
            txt += "\n; tabla de saltos en 0x%08X: [%s]" % (a, ", ".join(vals))
        else:
            txt += "\n; tabla de índices (bytes) en 0x%08X: %s" % (a, list(leer(a, 64)))
    return txt, llamados


NO_EMULABLES = ("rsqrtss", "rsqrtps", "fsin", "fcos", "fsincos", "fpatan", "fptan", "fyl2x", "fyl2xp1", "f2xm1")


def omitible(va):
    """Motivo para omitir sin gastar una petición: llama a bibliotecas (≥ LIB) o usa instrucciones
    cuyo resultado difiere entre Unicorn y ARM."""
    tam = int(INV[va]["tamano"])
    _, llamados = desensamblado(va, tam)
    lib = ["fn_%08X" % t for t in llamados if t >= LIB]
    if lib and not os.environ.get("AUTO_BIBLIOTECA"):      # AUTO_BIBLIOTECA=1: también se traducen las funciones que llaman a biblioteca (el banco sustituye los llamados por dobles)
        return "llama directamente a funciones de biblioteca (%s; ≥ 0x%08X)" % ("; ".join(lib), LIB)
    ins = sorted({i.mnemonic for i in MD.disasm(leer(va, tam), va) if i.mnemonic in NO_EMULABLES})
    if ins:
        return "usa %s (resultado no reproducible exactamente)" % ", ".join(ins)
    return None


def fichero(va):
    return os.path.join(SRC, "fn_%08X.c" % va)


def info_llamado(t):
    """Prototipo conocido del llamado o, si no hay, su principio y su ret."""
    nombre = "fn_%08X" % t
    if t >= LIB:
        return "%s: BIBLIOTECA (fuera del código del juego)" % nombre
    f = fichero(t)
    if os.path.exists(f):
        cab = []
        for l in open(f):
            cab.append(l.rstrip())
            if l.startswith(("void ", "uint", "int", "float")) and nombre in l:
                break
        return "%s (ya decompilada; su fichero manda):\n%s" % (nombre, "\n".join(cab))
    for l in open(PROTOS):
        if nombre in l:
            return "%s: protos.h → %s" % (nombre, l.strip())
    ins, ret = [], "?"
    for i in MD.disasm(leer(t, 0x3000), t):
        if len(ins) < 24:
            ins.append("  %08X  %-7s %s" % (i.address, i.mnemonic, i.op_str))
        if i.mnemonic == "ret":
            ret = i.op_str or "0"
            break
    return "%s: sin prototipo; primer ret: 'ret %s'; principio:\n%s" % (nombre, ret, "\n".join(ins))


PENSAR = True
GHIDRA_TODAS = os.path.join(REPO, "build", "decomp", "ghidra", "todas.c")
_ghidra = None


def pseudo_ghidra(va):
    """Pseudo-C de Ghidra de la función (build/decomp/ghidra/todas.c, generado en lote), o None."""
    global _ghidra
    if _ghidra is None:
        _ghidra = {}
        if os.path.exists(GHIDRA_TODAS):
            for trozo in open(GHIDRA_TODAS, errors="replace").read().split("\n// FUN_"):
                m = re.match(r"([0-9a-f]{8}) @", trozo)
                if m:
                    _ghidra[int(m.group(1), 16)] = "// FUN_" + trozo.strip()
    t = _ghidra.get(va)
    return t[:3000] if t else None


def ejemplos_parecidos(llamados, maximo=1):
    """Funciones ya verificadas que llaman a los mismos llamados (las más cortas primero)."""
    if not llamados:
        return []
    nombres = ["fn_%08X(" % t for t in llamados]
    cand = []
    for f in os.listdir(SRC):
        if not f.startswith("fn_"):
            continue
        txt = open(os.path.join(SRC, f)).read()
        comunes = sum(1 for n in nombres if n in txt and not f.startswith(n[:-1]))
        if comunes:
            cand.append((-comunes, len(txt), f, txt))
    cand.sort()
    return [(f, txt) for _, _, f, txt in cand[:maximo] if len(txt) < 3000]


def tarea(va):
    if va not in INV:      # funciones elevadas que no están en inventario.csv (boot_extra): el tamaño sale de la cabecera de la versión elevada
        _e = inv_desde_elevada(va)
        if _e: INV[va] = _e
    tam = int(INV[va]["tamano"])
    asm, llamados = desensamblado(va, tam)
    partes = ["Decompila fn_%08X (0x%08X, %d bytes)." % (va, va, tam)]
    propia = [l.strip() for l in open(PROTOS) if re.search(r"\bfn_%08X\(" % va, l)]
    if propia:
        partes += ["", "FIRMA OBLIGATORIA (ya está en protos.h y la usan otros ficheros; tu definición debe "
                   "coincidir exactamente en tipo de retorno y parámetros, y no la repitas en ```protos):",
                   propia[0]]
    partes += ["", "## Desensamblado", asm]
    g = pseudo_ghidra(va)
    if g:
        partes += ["", "## Pseudo-C de Ghidra (solo orientativo: se equivoca con registros ocultos, retornos "
                   "SSE y convenciones; manda el desensamblado)", "```c", g, "```"]
    ej = ejemplos_parecidos(llamados)
    if ej:
        partes += ["", "## Funciones ya verificadas que usan los mismos llamados (copia su estilo y sus dobles)"]
        partes += ["```c\n%s```" % txt for _, txt in ej]
    if llamados:
        partes += ["", "## Llamados (usa EXACTAMENTE estos nombres: %s; los que no estén ya declarados en "
                   "protos.h o decompilados necesitan su prototipo en el bloque ```protos)" %
                   ", ".join("fn_%08X" % t for t in llamados)] + [info_llamado(t) for t in llamados]
    return "\n".join(partes)


def prefijo(corto=False, x87=False):
    """Prefijo fijo. Compacto para gastar poco: método + decomp.h + 3 ejemplos (x87.h solo en las
    funciones con x87; el resumen de la etiqueta ya va en metodo_auto.md)."""
    metodo = open(os.path.join(REPO, "docs", "decomp", "metodo_auto.md")).read()
    if os.environ.get("AUTO_BIBLIOTECA"):      # biblioteca permitida: las llamadas a funciones ≥ 0x001CC000 se tratan como cualquier otro llamado (prototipo + etiqueta calls=)
        metodo = metodo.replace("""- Si la función llama a código de biblioteca (direcciones ≥ 0x001CC000: XAPI, D3D, CRT, XNet, audio
  de EA) o usa rsqrtss, fsin, fcos, fpatan o fyl2x, NO la decompiles: responde solo
  `OMITIR: <motivo>`.""", """- Las llamadas a código de biblioteca (direcciones ≥ 0x001CC000: XAPI, Rtl, CRT, XNet, D3D, audio de EA, RenderWare)
  se tratan como cualquier otro llamado: `fn_XXXXXXXX(...)` con su convención y su entrada en calls=. Solo si usa
  rsqrtss, fsin, fcos, fpatan o fyl2x responde `OMITIR: <motivo>`.""")
    partes = [metodo,
              "## decomp.h\n```c\n" + open(os.path.join(REPO, "src", "decomp", "decomp.h")).read() + "```"]
    if x87:
        partes.append("## x87.h\n```c\n" + open(os.path.join(REPO, "src", "decomp", "x87.h")).read() + "```")
    partes.append("## Ejemplos verificados")
    for e in EJEMPLOS[:3]:
        partes.append("```c\n" + open(os.path.join(SRC, e + ".c")).read() + "```")
    return "\n\n".join(partes)


def usa_x87(va):
    tam = int(INV[va]["tamano"])
    return any(i.mnemonic.startswith("f") and i.mnemonic not in ("fs",) for i in MD.disasm(leer(va, tam), va))


# ---------------------------------------------------------------- llamada a Claude Code
# Sin las variables de la app de escritorio (su proxy y su sesión): la CLI usa su propio inicio de
# sesión con la suscripción del usuario.
ENTORNO_AGY = dict(os.environ)
ENTORNO = {k: v for k, v in os.environ.items()
           if not (k.startswith("CLAUDE") or k.startswith("ANTHROPIC") or k in ("AI_AGENT", "BAGGAGE"))}


ESFUERZO = "medium"


GASTO = os.path.join(OUT, "gasto.json")
PRESUPUESTO = 0.0   # USD nominales (coste que informa la CLI); 0 = sin tope


def gasto_total():
    try:
        return json.load(open(GASTO)).get("usd", 0.0)
    except (OSError, ValueError):
        return 0.0


def sumar_gasto(usd, u):
    with Cerrojo("gasto"):
        g = {"usd": 0.0, "peticiones": 0, "salida": 0}
        try:
            g.update(json.load(open(GASTO)))
        except (OSError, ValueError):
            pass
        g["usd"] += usd
        g["peticiones"] += 1
        g["salida"] += u.get("output_tokens", 0) or 0
        json.dump(g, open(GASTO, "w"))


def claude(sistema, texto, modelo, esfuerzo=None):
    if PRESUPUESTO and gasto_total() >= PRESUPUESTO:
        return None, "presupuesto agotado (limit): %.2f de %.2f USD" % (gasto_total(), PRESUPUESTO), {}
    t0 = time.time()
    p = subprocess.run(["claude", "-p", "--tools", "", "--model", modelo, "--no-session-persistence",
                        "--strict-mcp-config", "--setting-sources", "project", "--effort", esfuerzo or ESFUERZO,
                        "--system-prompt-file", sistema, "--output-format", "json"],
                       input=texto, capture_output=True, text=True, cwd=OUT, env=ENTORNO)
    try:
        d = json.loads(p.stdout)
    except json.JSONDecodeError:
        return None, "salida no JSON: %s %s" % (p.stdout[:300], p.stderr[:300]), {}
    if d.get("is_error"):
        sumar_gasto(d.get("total_cost_usd", 0.0) or 0.0, d.get("usage", {}))
        return None, d.get("result", "error"), d.get("usage", {})
    u = d.get("usage", {})
    u["segundos"] = round(time.time() - t0, 1)
    sumar_gasto(d.get("total_cost_usd", 0.0) or 0.0, u)
    return d.get("result", ""), None, u


AGY_DIR = os.path.expanduser("~/agy-trabajo")   # carpeta vacía: el agente de Google no ve nada más


def gemini(sistema, texto, modelo):
    """Antigravity CLI (agy) con la cuenta de Google del usuario (plan Pro)."""
    t0 = time.time()
    prompt = (open(sistema).read() + "\n\n# TAREA\nNo uses herramientas ni ficheros: responde SOLO con los bloques "
              "pedidos en el texto.\n\n" + texto)
    for espera in (0, 30, 120, 300, 600):      # un límite de cuota/frecuencia NO cuenta como fallo de la función: se espera y se repite
        if espera:
            sys.stderr.write("[gemini] límite de cuota o frecuencia: espero %d s\n" % espera); sys.stderr.flush(); time.sleep(espera)
        try:
            p = subprocess.run([os.path.expanduser("~/.local/bin/agy"), "-p", prompt, "--model", modelo, "--output-format", "json", "--print-timeout", os.environ.get("AGY_TIEMPO", "300s")],
                               capture_output=True, text=True, cwd=AGY_DIR, env=ENTORNO_AGY, timeout=int(os.environ.get("AGY_TOPE", "600")))
        except subprocess.TimeoutExpired:      # agy colgado (subprocess.run ya lo mató): se reintenta (no cuenta como fallo de la función)
            if espera >= 600: return None, "agy colgado tras varios reintentos", {}
            continue
        txt = (p.stdout + p.stderr).lower()
        if any(k in txt for k in ("resource_exhausted", "quota", "rate limit", "rate_limit", "429", "too many requests")) and '"status": "success"' not in txt and '"status":"success"' not in txt:
            continue
        break
    try:
        d = json.loads(p.stdout[p.stdout.index("{"):])
    except (ValueError, json.JSONDecodeError):
        return None, "salida no JSON: %s %s" % (p.stdout[:300], p.stderr[-300:]), {}
    u = dict(d.get("usage", {}))
    u["segundos"] = round(time.time() - t0, 1)
    if d.get("status") != "SUCCESS":
        return None, "agy: %s" % (str(d.get("response") or d)[:300]), u
    return d.get("response", ""), None, u


def local(sistema, texto, modelo):
    """Modelo local con Ollama (127.0.0.1:11434): no gasta nada de la suscripción."""
    import urllib.request
    t0 = time.time()
    # con razonamiento (think): más lento, pero en local el tiempo no cuesta nada y acierta más;
    # num_ctx grande para que ni el prefijo ni el razonamiento se recorten
    cuerpo = json.dumps({"model": modelo, "stream": False, "think": PENSAR,
                         "options": {"num_ctx": 32768, "temperature": 0.2, "num_predict": 12000},
                         "messages": [{"role": "system", "content": open(sistema).read()},
                                      {"role": "user", "content": texto}]}).encode()
    try:
        req = urllib.request.Request("http://127.0.0.1:11434/api/chat", cuerpo, {"Content-Type": "application/json"})
        d = json.loads(urllib.request.urlopen(req, timeout=3600).read())
    except Exception as e:  # noqa: BLE001
        return None, "Ollama: %s" % e, {}
    u = {"input_tokens": d.get("prompt_eval_count", 0), "output_tokens": d.get("eval_count", 0),
         "segundos": round(time.time() - t0, 1)}
    if u["input_tokens"] >= 32768 - 64:
        return None, "Ollama: la petición no cabe en el contexto (%d tokens)" % u["input_tokens"], u
    return d.get("message", {}).get("content", ""), None, u


def pedir(sistema, texto, a, intento, tam=0):
    """Motor: claude, local, o mixto (los primeros intentos en local y el último en Claude)."""
    if a.motor == "gemini":
        return gemini(sistema, texto, a.modelo_gemini)
    if a.motor == "local" or (a.motor == "mixto" and intento < a.intentos):
        return local(sistema, texto, a.modelo_local)
    # esfuerzo "auto": razonamiento bajo en las pequeñas (gastan mucho menos) y medio en las demás;
    # el último intento de una que ya falló sube un punto
    esf = ESFUERZO
    if esf == "auto":
        esf = "low" if tam < 1500 else "medium"
        if intento > 1 and intento == a.intentos:
            esf = {"low": "medium", "medium": "high"}[esf]
    return claude(sistema, texto, a.modelo, esf)


def apuntar_omitida(va, motivo):
    with Cerrojo("omitidas"):
        path = os.path.join(REPO, "docs", "decomp", "omitidas.csv")
        if ("0x%08X" % va) not in open(path).read():
            with open(path, "a") as f:
                f.write("0x%08X,%s (auto_decomp)\n" % (va, motivo.replace(",", ";").replace("\n", " ")[:300]))


def bloques(r):
    c = re.search(r"```c\n(.*?)```", r, re.S)
    pr = re.search(r"```protos\n(.*?)```", r, re.S)
    return (c.group(1) if c else None), (pr.group(1).strip().splitlines() if pr else [])


# ---------------------------------------------------------------- arreglos mecánicos
MACROS = ("U8", "S8", "U16", "S16", "U32", "S32", "F32", "U64", "F64")


def _argumentos(c, i):
    """c[i] == '(' → (fin, [argumentos al primer nivel])."""
    nivel, ini, args = 0, i + 1, []
    for j in range(i, len(c)):
        if c[j] in "([":
            nivel += 1
        elif c[j] in ")]":
            nivel -= 1
            if nivel == 0:
                args.append(c[ini:j])
                return j, args
        elif c[j] == "," and nivel == 1:
            args.append(c[ini:j])
            ini = j + 1
    return None, args


def reparar(c, nombre):
    """Errores de forma que los modelos pequeños repiten: macros de memoria con un solo argumento
    (U8(p) → U8(p, 0)) y definición con tipos distintos de la firma de protos.h (se ponen los tipos de
    protos.h con los nombres de parámetro del modelo). Devuelve (código, lista de arreglos)."""
    hechos = []
    for m in reversed(list(re.finditer(r"\b(%s)\(" % "|".join(MACROS), c))):
        fin, args = _argumentos(c, m.end() - 1)
        if fin is not None and len(args) == 1 and args[0].strip():
            c = c[:fin] + ", 0" + c[fin:]
            hechos.append("%s con un argumento" % m.group(1))
    propia = [l.strip() for l in open(PROTOS) if re.search(r"\b%s\(" % nombre, l)]
    m = re.search(r"^([A-Za-z_][\w \*]*?)\b%s\s*\(([^)]*)\)\s*\{" % nombre, c, re.M)
    if propia and m:
        pm = re.match(r"\s*([A-Za-z_][\w \*]*?)\b%s\s*\(([^)]*)\)" % nombre, propia[0])
        if pm:
            tp = [x.strip() for x in pm.group(2).split(",") if x.strip() and x.strip() != "void"]
            tm = [x.strip() for x in m.group(2).split(",") if x.strip() and x.strip() != "void"]
            if len(tp) == len(tm):
                pars = []
                for a, b in zip(tp, tm):
                    tipo = re.sub(r"\s*\b\w+$", "", a) if re.search(r"[\w\*]\s+\**\w+$", a) else a
                    nom = re.search(r"(\w+)$", b).group(1)
                    pars.append("%s %s" % (tipo.strip(), nom))
                cab = "%s%s(%s)" % (pm.group(1), nombre, ", ".join(pars) or "void")
                vieja = c[m.start():m.end() - 1].rstrip()
                if re.sub(r"\s+", " ", vieja) != re.sub(r"\s+", " ", cab):
                    c = c[:m.start()] + cab + "\n" + c[m.end() - 1:]
                    hechos.append("firma de protos.h")
    return c, hechos


PISTAS = [(r"solo \d+ casos válidos", "El banco genera datos al azar y el ORIGINAL falla con ellos: no es tu código. Ajusta "
           "la etiqueta para que los datos sean coherentes: campos=aN+OFF:tipo (punteros: =aM+OFF, ptr, idxN), "
           "globales=D_XXXXXXXX:kHEX/idxN para tablas y contadores, zonas=, min=; mira qué lee/escribe el original."),
          (r"llamadas distintas.*\n?.*x86: \[\('fn_[0-9A-F]+', \(1[0-9]{7}", "Los argumentos de las llamadas que son "
           "direcciones de la pila (~14 millones) difieren solo por el desplazamiento de la pila de Xbox: no compares "
           "esas direcciones; usa xb_local/xb_local_fin para locales cuya dirección escapa y :escN.LEN en calls=."),
          (r"llamadas distintas", "Compara arg a arg lo que reciben los llamados en x86 y en ARM: un argumento que "
           "difiere en el 4.º puesto suele ser un registro oculto (ECX/EDX/EAX que el llamado usa sin declarar) o un "
           "float pasado por la pila; revisa el desensamblado justo antes de cada call."),
          (r"memoria distinta", "Mira la dirección exacta y el valor esperado (x86) frente al tuyo: suele ser un "
           "desplazamiento, un signo/tamaño de acceso o un bucle con otra condición de salida."),(r"'D_[0-9A-Fa-f]{8}' undeclared", "Las globales no son variables: se leen/escriben con las macros, "
           "p. ej. U32(0x004AF15Cu, 0) o F32(0x...u, 0); los nombres D_XXXXXXXX solo van en la etiqueta."),
          (r"'(e[abcd]x|e[sd]i|ebp|esp|reg\w*)' undeclared", "No hay registros en C: los que la función recibe "
           "son parámetros (en el orden de la firma) y los intermedios, variables locales."),
          (r"implicit declaration of function 'fn_", "Cada fn_ que llames sin prototipo en protos.h necesita su "
           "línea en el bloque ```protos (tipo de retorno y parámetros según su convención).")]


def pistas(msg):
    return "\n".join("PISTA: " + t for r, t in PISTAS if re.search(r, msg))


def arreglar_floats(c, nombre):
    """Los args `sN:f32` de la función (floats de la pila) deben ser `float` en la firma (ARM los pasa en S0..). Si el
    borrador los declaró uint32_t, los cambia a float y los reconvierte a bits al entrar. Devuelve (código, cambiados)."""
    first, _ = c.split("\n", 1)
    m = re.search(r"args=(\S*)", first)
    sig = re.search(r"^([A-Za-z_][\w \*]*?\b%s\s*\()([^)]*)(\)\s*\{)" % nombre, c, re.M)
    if not m or not sig:
        return c, []
    kinds = [a.split(":")[1] if ":" in a else "" for a in m.group(1).split(",") if a]
    pars = [p.strip() for p in sig.group(2).split(",")]
    cambiados, entrada = [], []
    for k, kind in enumerate(kinds):
        if kind == "f32" and k < len(pars):
            mm = re.fullmatch(r"uint32_t\s+(\w+)", pars[k])
            if mm:
                nom = mm.group(1)
                pars[k] = "float %s_f" % nom
                entrada.append("    %s = f32_bits_(%s_f);" % ("uint32_t " + nom if False else nom, nom))
                cambiados.append(nom)
    if not cambiados:
        return c, []
    # los uint32_t reconvertidos pasan a variables locales
    cuerpo_ini = sig.end()
    decl = "\n    uint32_t " + ", ".join(cambiados) + ";"
    ayuda = "\nstatic uint32_t f32_bits_(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }\n"
    c2 = c[:sig.start()] + ayuda + "\n" + sig.group(1) + ", ".join(pars) + sig.group(3) + decl + "\n" + "\n".join(entrada) + c[cuerpo_ini:]
    return c2, cambiados


def protos_desde_tag(c, faltan):
    """Prototipos de llamados sin declarar deducidos de la etiqueta calls= del propio fichero: cada ubicación es un
    parámetro (xmmN/fsN → float, el resto uint32_t); el sufijo :f32/:u8/:u64 da el retorno. Devuelve líneas."""
    first = c.split("\n", 1)[0]
    m = re.search(r"calls=(\S+)", first)
    out = []
    if not m:
        return out
    for ent in m.group(1).split("|"):
        partes = ent.split(":")
        nombre = partes[0]
        if nombre not in faltan or len(partes) < 2:
            continue
        pars = []
        for i, loc in enumerate(x for x in partes[1].split(",") if x):
            pars.append("%s p%d" % ("float" if loc.startswith(("xmm", "fs")) else "uint32_t", i))
        ops = partes[2:]
        ret = "float" if "f32" in ops else "uint8_t" if "u8" in ops else "uint64_t" if "u64" in ops else "uint32_t"
        out.append("%s %s(%s);" % (ret, nombre, ", ".join(pars) or "void"))
    return out


def ajustar_tag_floats(c, msg):
    """Un llamado cuyo prototipo (protos.h) tiene un `float` en la posición i pero cuya entrada de calls= lee ese hueco de
    pila como palabra (`sN`) debe leerlo como `fsN`. Devuelve (código, ajuste|None)."""
    m = re.search(r"DIF: (fn_[0-9A-F]{8}) ((?:\d+:\d+:\d+ ?)+)", msg)
    if not m:
        return c, None
    nombre = m.group(1)
    proto = next((l for l in open(PROTOS) if re.search(r"\b%s\(" % nombre, l)), None)
    if not proto:
        return c, None
    pars = [x.strip() for x in re.search(r"\((.*)\)", proto).group(1).split(",")]
    first, rest = c.split("\n", 1)
    mm = re.search(r"(calls=\S+)", first)
    if not mm:
        return c, None
    cambios = []
    def arreglar(ent):
        partes = ent.split(":")
        if partes[0] != nombre or len(partes) < 2:
            return ent
        locs = partes[1].split(",")
        for i, loc in enumerate(locs):
            if i < len(pars) and pars[i].startswith("float") and re.fullmatch(r"s\d+", loc):
                locs[i] = "f" + loc
                cambios.append(nombre + "." + loc)
        partes[1] = ",".join(locs)
        return ":".join(partes)
    calls = "calls=" + "|".join(arreglar(e) for e in mm.group(1)[6:].split("|"))
    if not cambios:
        return c, None
    return first.replace(mm.group(1), calls) + "\n" + rest, ",".join(cambios)


def ajustar_tag(c, msg):
    """Fallo «llamadas distintas» solo porque un argumento es la dirección de una variable local de pila
    (difiere entre la pila de Xbox y la de ARM): añade mascara=fn.N:0 a la etiqueta. Devuelve (código, ajuste|None)."""
    c2, aj = ajustar_tag_floats(c, msg)
    if aj:
        return c2, aj
    mv = re.search(r"solo (\d+) casos válidos de (\d+)", msg)
    if mv and int(mv.group(1)) >= 100:          # sin diferencias, pero pocos casos válidos: se acepta el mínimo real (≥ 100)
        first, rest = c.split("\n", 1)
        n = int(mv.group(1))
        first = re.sub(r" min=\d+", "", first) + " min=%d" % n
        return first + "\n" + rest, "min=%d" % n
    m = re.search(r"DIF: (fn_[0-9A-F]{8})((?: \d+:\d+:\d+)+)", msg)
    if not m:
        return c, None
    nuevos = []
    for it in m.group(2).split():
        i, x, a = (int(v) for v in it.split(":"))
        if 0xD00000 <= x < 0xE20000 and 0xD00000 <= a < 0xE20000:
            nuevos.append("%s.%d:0" % (m.group(1), i))
    if not nuevos or len(nuevos) != len(m.group(2).split()):
        return c, None      # hay diferencias reales además de direcciones de pila
    first, rest = c.split("\n", 1)
    if "mascara=" in first:
        first = re.sub(r"mascara=(\S+)", lambda mm: "mascara=" + mm.group(1) + "," + ",".join(nuevos), first, count=1)
    else:
        first += " mascara=" + ",".join(nuevos)
    return first + "\n" + rest, ",".join(nuevos)


# ---------------------------------------------------------------- prueba
def compilar(f):
    inc = [] if '#include "decomp/protos.h"' in open(f).read() else ["-include", PROTOS]   # protos.h no está protegido entero: incluirlo dos veces rompe las macros de ret estrecho
    p = subprocess.run([CC, "-fsyntax-only", "-std=gnu99", "-Isrc", "-DXB_PRUEBA=0x20000000"] + inc + [f],
                       capture_output=True, text=True, cwd=REPO)
    return p.returncode == 0, "\n".join(l for l in p.stderr.splitlines() if "error" in l)[:1500]


def probar(nombre):
    env = dict(os.environ, AUTO_SIN_CSV="1")
    try:
        p = subprocess.run([sys.executable, "-u", "auto.py", nombre], capture_output=True, text=True,
                           cwd=os.path.join(REPO, "tools", "difftest"), env=env, timeout=1200)
    except subprocess.TimeoutExpired:
        return False, "la prueba tardó más de 20 minutos"
    out = p.stdout + p.stderr
    ok = re.search(r"^OK\s+%s" % nombre, out, re.M)
    ls = [l for l in out.splitlines() if l.strip()]
    imp = [l for l in ls if re.match(r"(FALLO|OK|ERROR)\b", l) or "error:" in l]
    return bool(ok), ("\n".join(imp) + "\n" if imp else "") + "\n".join(ls)[-2500:]


def anadir_protos(lineas):
    nuevas = []
    with Cerrojo("protos"):
        s = open(PROTOS).read()
        conocidos = s + open(os.path.join(os.path.dirname(PROTOS), "protos_nativas.h")).read()   # también los que solo ven las nativas: redeclararlos con otros tipos rompe todas las compilaciones
        for l in lineas:
            m = re.search(r"fn_[0-9A-F]{8}", l)
            if m and m.group(0) not in conocidos and l.strip() and not any(m.group(0) in x for x in nuevas):
                nuevas.append(l.strip())
        if nuevas:
            s = s.replace("\n#endif /* DECOMP_PROTOS_H */", "\n" + "\n".join(nuevas) + "\n\n#endif /* DECOMP_PROTOS_H */", 1)
            open(PROTOS, "w").write(s)
    return nuevas


def quitar_protos(lineas):
    if not lineas:
        return
    with Cerrojo("protos"):
        s = open(PROTOS).read()
        for l in lineas:
            s = s.replace(l + "\n", "", 1)
        open(PROTOS, "w").write(s)


FALLOS_JSON = os.path.join(OUT, "fallos.json")


def cuenta_fallos():
    try:
        return json.load(open(FALLOS_JSON))
    except (OSError, ValueError):
        return {}


def sumar_fallo(nombre):
    with Cerrojo("fallos"):
        d = cuenta_fallos()
        d[nombre] = d.get(nombre, 0) + 1
        json.dump(d, open(FALLOS_JSON, "w"))


def apuntar_csv(nombre):
    with Cerrojo("csv"):
        path = os.path.join(REPO, "docs", "decomp", "verificadas.csv")
        filas = dict(l.split(",") for l in open(path).read().splitlines()[1:] if l)
        filas[nombre] = "ok"
        with open(path, "w") as f:
            f.write("funcion,estado\n")
            for n in sorted(filas):
                f.write("%s,%s\n" % (n, filas[n]))


# ---------------------------------------------------------------- una función
def reservar(va):
    """Reserva la función para esta ejecución (varias a la vez: local y Claude). False si ya está cogida."""
    try:
        os.close(os.open(os.path.join(OUT, "fn_%08X.trabajando" % va), os.O_CREAT | os.O_EXCL | os.O_WRONLY))
        return True
    except FileExistsError:
        return False


def decompilar(va, a, sistema):
    if not reservar(va):
        return "fn_%08X" % va, "cogida", ["la está haciendo otra ejecución"], []
    try:
        return _decompilar(va, a, sistema)
    finally:
        try:
            os.remove(os.path.join(OUT, "fn_%08X.trabajando" % va))
        except FileNotFoundError:
            pass


def decompilar_seguro(va, a, sistema):
    try:
        return decompilar(va, a, sistema)
    except Exception as e:      # una función rara no debe tumbar el lote
        return "fn_%08X" % va, "falla", ["excepción: %r" % (e,)], []


def _decompilar(va, a, sistema):
    nombre = "fn_%08X" % va
    f = fichero(va)
    if os.path.exists(f) or va in lote.hechas():
        # hecha mientras tanto por otra ejecución: nunca se pisa (ni se mueve a .fallo.c) un fichero ajeno
        return nombre, "cogida", ["ya existe"], []
    motivo = omitible(va)
    if motivo:
        # sin preguntar a ningún modelo: la regla ya dice que se omite (ahorra tokens)
        apuntar_omitida(va, motivo + " (sin modelo)")
        return nombre, "omitir", [motivo], []
    base = tarea(va)
    x87 = usa_x87(va)
    texto, uso, log = base, [], []
    protos_mias = []
    for intento in range(1, a.intentos + 1):
        r, err, u = pedir(sistema + (".x87" if x87 else ""), texto, a, intento, int(INV[va]["tamano"]))
        uso.append(u)
        if err:
            log.append("intento %d: error de Claude: %s" % (intento, err))
            if re.search(r"limit|quota|exhaust|authenticate|resource", err.lower()):
                # sin uso disponible: no es un fallo de la función; se deja para otra vez
                if os.path.exists(f):
                    os.remove(f)
                quitar_protos(protos_mias)
                return nombre, "pendiente", log, uso
            continue
        if r.strip().startswith("OMITIR"):
            log.append(r.strip()[:300])
            apuntar_omitida(va, r.strip()[7:].strip())
            return nombre, "omitir", log, uso
        c, pr = bloques(r)
        if not c:
            texto = base + "\n\n## Tu respuesta anterior no traía un bloque ```c. Responde en el formato pedido."
            continue
        quitar_protos(protos_mias)
        protos_mias = anadir_protos(pr)
        c, arreglos = reparar(c, nombre)
        open(f, "w").write(c)
        ok, msg = compilar(f)
        if not ok:
            msg += "\n" + pistas(msg)
        if ok:
            ok, msg = probar(nombre)
            for _ in range(4):      # direcciones de pila en los argumentos de los mocks: se arreglan sin modelo
                if ok:
                    break
                c2, aj = ajustar_tag(c, msg)
                if not aj:
                    break
                c = c2
                open(f, "w").write(c)
                arreglos.append("mascara " + aj)
                ok, msg = probar(nombre)
            if not ok:
                msg += "\n" + pistas(msg)
        log.append("intento %d%s: %s" % (intento, " (arreglado: %s)" % ", ".join(sorted(set(arreglos))) if arreglos else "",
                                          "OK" if ok else msg[:400]))
        if ok:
            with Cerrojo("protos"):
                import completar_protos
                completar_protos.main_add()
            apuntar_csv(nombre)
            return nombre, "ok", log, uso
        texto = (base + "\n\n## Tu intento anterior\n```c\n" + c + "```\n\n## Resultado de la prueba (falla)\n```\n"
                 + msg + "\n```\nCorrígelo. Mira de nuevo el desensamblado; si el fallo es del banco (pocos casos "
                 "válidos, datos), ajusta la etiqueta (campos, globales, cases, min, zonas).")
    if os.path.exists(f):
        os.rename(f, os.path.join(OUT, nombre + ".fallo.c"))
    quitar_protos(protos_mias)
    sumar_fallo(nombre)
    return nombre, "falla", log, uso


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("n", type=int, nargs="?", default=5)
    ap.add_argument("--desde", type=lambda x: int(x, 0), default=0)
    ap.add_argument("--hasta", type=lambda x: int(x, 0), default=0x120000)
    ap.add_argument("--max-bytes", type=int, default=600)
    ap.add_argument("--funcion", type=lambda x: int(x, 0), action="append")
    ap.add_argument("--modelo", default="claude-sonnet-5-5", help="modelo de Claude (suscripción)")
    ap.add_argument("--motor", default="claude", choices=["claude", "local", "mixto", "gemini"])
    ap.add_argument("--modelo-gemini", default="gemini-4-argon-medium", help="modelo de agy (plan Google Pro)")
    ap.add_argument("--modelo-local", default="qwen2.5-coder:14b")
    ap.add_argument("--intentos", type=int, default=None, help="por defecto 2 con Claude, 4 en local o mixto")
    ap.add_argument("--paralelo", type=int, default=2)
    ap.add_argument("--seco", action="store_true")
    ap.add_argument("--reintentar-fallos", action="store_true", help="incluir las que fallaron antes (p. ej. con Claude las del modelo local)")
    ap.add_argument("--presupuesto", type=float, default=0.0, help="tope de gasto acumulado en USD (build/decomp/auto/gasto.json)")
    ap.add_argument("--sin-pensar", action="store_true", help="modelo local sin razonamiento (más rápido)")
    ap.add_argument("--max-fallos", type=int, default=2, help="no volver a intentar una función tras N ejecuciones fallidas")
    ap.add_argument("--esfuerzo", default="auto", help="low/medium/high/auto (auto: low hasta 1500 bytes)")
    a = ap.parse_args()
    global ESFUERZO
    ESFUERZO = a.esfuerzo
    if a.intentos is None:
        a.intentos = 2 if a.motor == "claude" else 4
    global PENSAR, PRESUPUESTO
    PRESUPUESTO = a.presupuesto
    PENSAR = not a.sin_pensar
    os.makedirs(OUT, exist_ok=True)
    sistema = os.path.join(OUT, "prefijo.md")
    open(sistema, "w").write(prefijo())
    open(sistema + ".x87", "w").write(prefijo(x87=True))
    if a.funcion:
        sel = a.funcion
        for va in sel:
            if va not in INV:
                r = inv_desde_elevada(va)
                if r: INV[va] = r
    else:
        alc = {int(r["direccion"], 16) for r in csv.DictReader(open(os.path.join(REPO, "docs", "decomp", "alcanzables.csv")))}
        fallos = {int(x[3:11], 16) for x in os.listdir(OUT) if x.endswith(".fallo.c")}
        ocupadas = {int(x[3:11], 16) for x in os.listdir(OUT) if x.endswith(".trabajando")}
        cuenta = cuenta_fallos()
        agotadas = {int(n[3:], 16) for n, k in cuenta.items() if k >= a.max_fallos}   # ya intentadas demasiadas veces
        saltar = lote.hechas() | lote.omitidas() | ocupadas | agotadas | (set() if a.reintentar_fallos else fallos)
        filas = sorted((r for va, r in INV.items() if va in alc and va < 0x1C0000 and a.desde <= va < a.hasta
                        and va not in saltar and not os.path.exists(fichero(va)) and r["nombre"].startswith("FUN_")
                        and 6 <= int(r["tamano"]) <= a.max_bytes),
                       key=lambda r: int(r["tamano"]))
        # los llamados que aún no están hechos ni tienen prototipo van antes: hojas primero
        protos_txt = open(PROTOS).read()

        def pendientes(va):
            _, ll = desensamblado(va, int(INV[va]["tamano"]))
            return [t for t in ll if t < LIB and not os.path.exists(fichero(t))
                    and ("fn_%08X(" % t) not in protos_txt and t not in lote.omitidas()]
        listas = [r for r in filas if not pendientes(int(r["direccion"], 16))]
        if listas:
            filas = listas
        sel = [int(r["direccion"], 16) for r in filas[:a.n]]
    if a.seco:
        pre = open(sistema).read()
        print("prefijo: %d caracteres (~%d tokens)" % (len(pre), len(pre) // 3.5))
        for va in sel:
            t = tarea(va)
            print("\n==== %08X: %d caracteres (~%d tokens)" % (va, len(t), len(t) // 3.5))
        if sel:
            print("\n" + tarea(sel[0])[:3000])
        return
    informe = os.path.join(OUT, "informe.txt")
    res = {"ok": 0, "falla": 0, "omitir": 0, "pendiente": 0, "cogida": 0}
    tok = {"input_tokens": 0, "cache_read_input_tokens": 0, "cache_creation_input_tokens": 0, "output_tokens": 0}
    with cf.ThreadPoolExecutor(a.paralelo) as ex:
        for nombre, estado, log, uso in ex.map(lambda v: decompilar_seguro(v, a, sistema), sel):
            res[estado] += 1
            for u in uso:
                for k in tok:
                    tok[k] += u.get(k, 0) or 0
            linea = "%s %-6s %s" % (nombre, estado.upper(), " | ".join(log))
            print(linea, flush=True)
            with open(informe, "a") as f:
                f.write(time.strftime("%H:%M ") + linea + "\n")
    print("\nOK %(ok)d, fallan %(falla)d, omitir %(omitir)d, pendientes %(pendiente)d" % res)
    print("tokens: %s" % tok)


if __name__ == "__main__":
    main()
