#!/usr/bin/env python3
"""Exporta las funciones que siguen fallando a una carpeta FUERA del repositorio (lleva desensamblado del
juego): un .md por función con todo lo necesario para dársela a otro LLM, más INSTRUCCIONES.md e INDICE.md.
   exportar_fallidas.py DESTINO [--desde-tamano N] [--reservar]
--reservar crea fn_X.trabajando para que auto_decomp/dia.sh no las toquen mientras las hace otro."""
import argparse, csv, os, re, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
sys.argv, _a = [sys.argv[0]], sys.argv[1:]
import auto_decomp as A
import lote

ap = argparse.ArgumentParser()
ap.add_argument("destino")
ap.add_argument("--desde-tamano", type=int, default=0)
ap.add_argument("--reservar", action="store_true")
ap.add_argument("--lote", type=int, default=4, help="funciones por lote")
ap.add_argument("--sin-borrador", action="store_true", help="no incluir el borrador anterior (ancla al modelo en el mismo error)")
a = ap.parse_args(_a)
LOTE = a.lote
os.makedirs(a.destino, exist_ok=True)

alc = {int(r["direccion"], 16) for r in csv.DictReader(open(os.path.join(A.REPO, "docs", "decomp", "alcanzables.csv")))}
h, o = lote.hechas(), lote.omitidas()
ocup = {int(x[3:11], 16) for x in os.listdir(A.OUT) if x.endswith(".trabajando")}
rest = sorted((int(A.INV[v]["tamano"]), v) for v, r in A.INV.items()
              if v in alc and v < 0x1C0000 and r["nombre"].startswith("FUN_") and v not in h and v not in o
              and int(r["tamano"]) >= max(6, a.desde_tamano))
informe = open(os.path.join(A.OUT, "informe.txt")).read().split("\n")
ultimo = {}
for i, l in enumerate(informe):
    m = re.match(r"\S+ (fn_[0-9A-F]{8}) +(FALLA|PENDIENTE) +(.*)", l)
    if m:
        ultimo[int(m.group(1)[3:], 16)] = "\n".join([m.group(3)] + informe[i + 1:i + 3])[:1500]

indice = ["# Funciones pendientes (ordenadas de menor a mayor tamaño)", "",
          "| función | bytes | último fallo |", "|---|---|---|"]
n = 0
for tam, v in rest:
    nombre = "fn_%08X" % v
    partes = ["# " + nombre, "", A.tarea(v)]
    d = os.path.join(A.OUT, nombre + ".fallo.c")
    if os.path.exists(d) and not a.sin_borrador:
        partes += ["", "## Borrador anterior (falla la prueba)", "```c", open(d).read(), "```"]
    if v in ultimo:
        partes += ["", "## Último fallo de la prueba", "```", ultimo[v], "```"]
    open(os.path.join(a.destino, nombre + ".md"), "w").write("\n".join(partes) + "\n")
    motivo = re.sub(r"\s+", " ", ultimo.get(v, "sin intentos").split("//")[0])[:90].replace("|", "/")
    indice.append("| %s | %d | %s |" % (nombre, tam, motivo))
    if a.reservar:
        try:
            os.close(os.open(os.path.join(A.OUT, nombre + ".trabajando"), os.O_CREAT | os.O_EXCL | os.O_WRONLY))
        except FileExistsError:
            pass
    n += 1
open(os.path.join(a.destino, "INDICE.md"), "w").write("\n".join(indice) + "\n")
ins = [open(os.path.join(A.REPO, "docs", "decomp", "metodo_auto.md")).read(), "",
       "## decomp.h (macros de memoria: hay que usarlas)", "```c", open(os.path.join(A.REPO, "src", "decomp", "decomp.h")).read(), "```", "",
       "## Ejemplos ya verificados (copia su estilo)"]
for e in A.EJEMPLOS[:3]:
    ins += ["```c", open(os.path.join(A.SRC, e + ".c")).read(), "```"]
ins += ["", "## Cómo se entrega", "Un fichero .c por función (fn_XXXXXXXX.c) con la etiqueta `// @difftest ...` en la primera línea "
        "y, si llama a funciones sin prototipo, un bloque aparte con sus prototipos. Se prueba en el proyecto con "
        "`python3 tools/difftest/auto.py fn_XXXXXXXX`."]
open(os.path.join(a.destino, "INSTRUCCIONES.md"), "w").write("\n".join(ins) + "\n")

# lotes autocontenidos para un chat (Gemini Pro, etc.): instrucciones + 4 funciones, para pegar o subir
CABECERA = """Eres un experto en ingeniería inversa de x86 (compilador MSVC con LTCG, Xbox) y en C. Vas a decompilar
funciones de Burnout 3 a C que compile con arm-vita-eabi-gcc y que se pruebe por ejecución diferencial contra el
original. Sigue EXACTAMENTE las instrucciones siguientes. Para CADA función de este archivo responde con:
  1) un bloque ```c con el fichero fn_XXXXXXXX.c completo (la primera línea es la etiqueta `// @difftest ...`);
  2) si llamas a funciones sin prototipo conocido, un bloque ```protos con una línea por prototipo.
No escribas nada más que esos bloques, salvo una línea antes de cada uno con el nombre de la función. Piensa con
cuidado: los registros ocultos (ECX/EDX/EAX que el llamado usa sin declarar), los argumentos en la pila con `ret N`
y los floats en la pila son los fallos más frecuentes. Manda el desensamblado por encima del pseudo-C de Ghidra.

"""
import glob
inst = open(os.path.join(a.destino, "INSTRUCCIONES.md")).read()
nombres = sorted(glob.glob(os.path.join(a.destino, "fn_*.md")))
for f in glob.glob(os.path.join(a.destino, "LOTE_*.md")):
    os.remove(f)
for k in range(0, len(nombres), LOTE):
    grupo = nombres[k:k + LOTE]
    cuerpo = CABECERA + "# INSTRUCCIONES\n\n" + inst + "\n\n# FUNCIONES A DECOMPILAR (%s)\n\n" % ", ".join(
        os.path.basename(g)[:-3] for g in grupo)
    cuerpo += "\n\n---\n\n".join(open(g).read() for g in grupo)
    open(os.path.join(a.destino, "LOTE_%02d.md" % (k // LOTE + 1)), "w").write(cuerpo)
print("exportadas %d funciones a %s (%d lotes)" % (n, a.destino, (len(nombres) + LOTE - 1) // LOTE))
