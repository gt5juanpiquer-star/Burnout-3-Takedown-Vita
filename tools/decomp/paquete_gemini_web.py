#!/usr/bin/env python3
"""paquete_gemini_web.py SALIDA_DIR LISTA.txt — prepara el paquete para pasar a Gemini web: instrucciones (con y sin x87) y tandas con varias funciones cada una (ordenadas por tamaño).
Cada tanda pide una respuesta con un encabezado `## RESPUESTA fn_XXXXXXXX` por función; `scripts/aplicar_respuesta_lote.py` las separa y prueba una a una."""
import os, sys
os.environ["AUTO_BIBLIOTECA"] = "1"
sys.path.insert(0, os.path.dirname(__file__))
import auto_decomp as ad
out, lista = sys.argv[1], sys.argv[2]
os.makedirs(out + "/respuestas", exist_ok=True)
vas = [int(l.strip(), 16) for l in open(lista) if l.strip()]
open(out + "/00_INSTRUCCIONES_pegar_primero.md", "w").write(ad.prefijo(x87=False))
open(out + "/00_INSTRUCCIONES_x87_pegar_primero_si_hay_x87.md", "w").write(ad.prefijo(x87=True))
items = []
for va in vas:
    e = ad.inv_desde_elevada(va)      # el tamaño del inventario está truncado: manda la cabecera de la versión elevada
    if e and (va not in ad.INV or int(e['tamano']) > int(ad.INV[va]['tamano'])): ad.INV[va] = e
    try:
        t = ad.tarea(va); tam = int(ad.INV[va]["tamano"]); x = bool(ad.usa_x87(va))
    except Exception as e:
        print("sin tarea 0x%08X: %s" % (va, e)); continue
    items.append((tam, va, t, x))
items.sort()
CAB = ("Responde a CADA función de abajo, en este orden. Para cada una escribe una línea `## RESPUESTA fn_XXXXXXXX` y justo después su bloque ```c (fichero completo con la etiqueta // @difftest "
       "en la primera línea) y, si hacen falta prototipos nuevos, un bloque ```protos. Si una función no se puede hacer, escribe tras su encabezado `OMITIR: motivo`. No mezcles funciones en un mismo bloque.\n"
       "AL TERMINAR: si puedes crear archivos, genera además UN solo archivo descargable (.zip) llamado `respuesta_<nombre_de_la_tanda>.zip` que contenga un fichero `fn_XXXXXXXX.c` por función (el bloque ```c completo, con la etiqueta // @difftest en la primera línea) y un `protos.h` con los bloques ```protos de la tanda; "
       "si no puedes crear archivos, no pasa nada: basta con tu respuesta en texto con los `## RESPUESTA fn_XXXXXXXX`.\n\n")
def tandas(sel, nombre):
    n = 0; cur = []; tam = 0
    def vaciar():
        nonlocal n, cur, tam
        if not cur: return
        n += 1
        open("%s/%s_%02d.md" % (out, nombre, n), "w").write(CAB + "\n\n".join("# TAREA fn_%08X\n%s" % (v, t) for _, v, t, _ in cur))
        cur = []; tam = 0
    for it in sel:
        if cur and (tam + len(it[2]) > 45000 or len(cur) >= 12): vaciar()
        cur.append(it); tam += len(it[2])
    vaciar(); return n
a = tandas([i for i in items if not i[3]], "tanda")
b = tandas([i for i in items if i[3]], "tanda_x87")
idx = ["# Paquete para Gemini web", "", "%d funciones: %d tandas normales + %d tandas con x87." % (len(items), a, b), "",
       "1. En el chat de Gemini pega `00_INSTRUCCIONES_pegar_primero.md` (para las `tanda_x87_*` pega en su lugar `00_INSTRUCCIONES_x87_…`).",
       "2. Pega una tanda (`tanda_01.md`…). Gemini contesta con un `## RESPUESTA fn_…` por función.",
       "3. Guarda la respuesta COMPLETA en `respuestas/tanda_01.txt` (mismo número que la tanda).",
       "   - IMPORTANTE: una tanda por mensaje (no subas el zip entero ni pidas 'todas a la vez'): si Gemini contesta con funciones de relleno (`return 0;`) o sin etiqueta `// @difftest` con argumentos, la tanda no vale; repítela con un modelo de razonamiento (Pro / Thinking) y las funciones de más de 300 bytes de una en una.",
       "4. En el Mac: `python3 scripts/aplicar_respuesta_lote.py %s/respuestas/tanda_01.txt` (separa, compila, compara con el original y guarda las que pasan).".replace("%s", out)]
open(out + "/LEEME.md", "w").write("\n".join(idx) + "\n")
print(len(items), "funciones;", a, "tandas +", b, "x87")
