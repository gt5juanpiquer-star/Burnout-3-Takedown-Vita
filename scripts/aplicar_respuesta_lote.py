#!/usr/bin/env python3
"""aplicar_respuesta_lote.py RESPUESTA.txt — separa una respuesta de Gemini web con varias `## RESPUESTA fn_XXXXXXXX` y prueba cada una con probar_respuesta_gemini.py
(compila, compara con el original y, si pasa, la deja en src/decomp/sin_modulo; el mover a natives_pendientes/biblioteca lo hace después `scripts/recoger_nativas.sh`)."""
import re, sys, os, subprocess
R = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
os.environ["AUTO_BIBLIOTECA"] = "1"
def _leer(ruta):
    """Acepta un .txt/.md de respuesta, un .zip (un fn_XXXXXXXX.c por función + protos.h opcional) o una carpeta con esos ficheros."""
    import zipfile, io
    entradas = []
    if os.path.isdir(ruta):
        for n in sorted(os.listdir(ruta)): entradas.append((n, open(os.path.join(ruta, n), errors="replace").read()))
    elif ruta.lower().endswith(".zip"):
        z = zipfile.ZipFile(ruta)
        for n in sorted(z.namelist()):
            if not n.endswith("/"): entradas.append((os.path.basename(n), z.read(n).decode("utf-8", "replace")))
    else:
        return open(ruta, errors="replace").read()
    protos = "".join(t for n, t in entradas if n.lower().startswith("protos"))
    out = []
    for n, t in entradas:
        m = re.match(r"(fn_[0-9A-Fa-f]{8})\.(c|txt|md)$", n)
        if not m: continue
        cuerpo = t if "```" in t else "```c\n" + t.strip() + "\n```\n"
        if protos and "```protos" not in cuerpo: cuerpo += "\n```protos\n" + protos.strip() + "\n```\n"
        out.append("## RESPUESTA %s\n%s" % (m.group(1), cuerpo))
    return "\n".join(out)
txt = _leer(sys.argv[1])
partes = re.split(r"^#{1,3}\s*RESPUESTA\s+(fn_[0-9A-Fa-f]{8})\s*$", txt, flags=re.M)
ok = mal = om = 0
for i in range(1, len(partes), 2):
    n = partes[i].upper().replace("FN_", "fn_"); cuerpo = partes[i + 1]
    if re.match(r"\s*OMITIR", cuerpo): print(n, "OMITIDA por Gemini"); om += 1; continue
    if len(re.sub(r'\s+', '', cuerpo)) < 120 or re.search(r'\{\s*return 0;\s*\}', cuerpo) and len(cuerpo) < 400:
        print(n, 'RECHAZADA: respuesta vacía o de relleno (return 0)'); mal += 1; continue
    p = os.path.join(os.path.dirname(os.path.abspath(sys.argv[1].rstrip("/"))), n + ".txt"); open(p, "w").write(cuerpo)
    r = subprocess.run([sys.executable, os.path.join(R, "scripts/probar_respuesta_gemini.py"), "0x" + n[3:], p], capture_output=True, text=True, cwd=R)
    sal = (r.stdout + r.stderr).strip().splitlines()
    bien = r.returncode == 0 and "APROBADA" in (r.stdout + r.stderr)
    print(n, "OK" if bien else "FALLA", "|", (sal[-1][:110] if sal else ""))
    ok += bien; mal += (not bien)
print("resumen: %d bien, %d fallan, %d omitidas" % (ok, mal, om))
