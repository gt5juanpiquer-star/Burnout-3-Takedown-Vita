#!/usr/bin/env python3
"""Importa la respuesta de otro LLM (uno o varios .md/.txt con bloques ```c y ```protos): por cada función
la arregla (reparar), la compila y la prueba en el banco; si es idéntica al original la deja verificada.
   importar_respuestas.py FICHERO_O_CARPETA [...]"""
import glob, os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
rutas, sys.argv = sys.argv[1:], [sys.argv[0]]
import auto_decomp as A

ficheros = []
for r in rutas:
    r = os.path.expanduser(r)
    ficheros += sorted(glob.glob(os.path.join(r, "*"))) if os.path.isdir(r) else [r]
ok_total, fallos, protos_pendientes = [], [], []
for fr in ficheros:
    if not fr.endswith((".md", ".txt", ".c")):
        continue
    txt = open(fr, errors="replace").read()
    # cualquier bloque con vallas (con o sin lenguaje): código si define una fn_X(...) {, prototipos si son
    # líneas «tipo fn_X(...);»
    todos = [b for b in re.findall(r"```[A-Za-z]*\n(.*?)```", txt, re.S)]
    protos, bloques = [], []
    for b in todos:
        if re.search(r"\bfn_[0-9A-F]{8}\s*\([^;{]*\)\s*\{", b):
            bloques.append(b)
        else:
            protos += [l.strip() for l in b.splitlines() if re.match(r"^[A-Za-z_][\w \*]*\bfn_[0-9A-F]{8}\s*\(.*\);\s*$", l.strip())]
    for c in bloques:
        m = re.search(r"\b(fn_[0-9A-F]{8})\s*\([^;{]*\)\s*\{", c)
        if not m:
            continue
        nombre = m.group(1)
        va = int(nombre[3:], 16)
        if nombre in {"fn_%08X" % v for v in A.lote.hechas()}:
            print("ya hecha", nombre)
            continue
        f = A.fichero(va)
        nuevas = A.anadir_protos(protos)
        c, _ = A.reparar(c, nombre)
        open(f, "w").write(c)
        ok, msg = A.compilar(f)
        if ok:
            ok, msg = A.probar(nombre)
        if ok:
            A.apuntar_csv(nombre)
            with A.Cerrojo("protos"):
                import completar_protos
                completar_protos.main_add()
            for e in glob.glob(os.path.join(A.OUT, nombre + ".*")):
                if e.endswith((".trabajando", ".fallo.c")):
                    os.remove(e)
            ok_total.append(nombre)
            print("OK   ", nombre, flush=True)
        else:
            os.rename(f, os.path.join(A.OUT, nombre + ".gemini.c"))
            fallos.append(nombre)
            det = [l for l in msg.splitlines() if re.search(r"FALLO|error:|caso \d+|x86:|ARM:", l)]
            print("falla", nombre, "|", " // ".join(l.strip()[:200] for l in det[:4]) or msg.strip()[-150:], flush=True)
            protos_pendientes.extend(nuevas)
A.quitar_protos(protos_pendientes)
print("\nverificadas %d, fallan %d" % (len(ok_total), len(fallos)))
