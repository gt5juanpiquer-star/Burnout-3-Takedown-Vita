#!/usr/bin/env python3
"""probar_respuesta_gemini.py FN_DIRECCION FICHERO_RESPUESTA — prueba a mano una respuesta pegada de la app de Gemini.

  python3 scripts/probar_respuesta_gemini.py 0x001C7AD0 manual_gemini/fn_001C7AD0_respuesta.txt

Extrae el bloque ```c (y el ```protos si lo hay) del texto, escribe src/decomp/sin_modulo/fn_XXXXXXXX.c, añade los prototipos nuevos y
ejecuta la prueba diferencial (tools/difftest/auto.py). Si pasa, el fichero se queda; si no, se retira y se guarda el error en
manual_gemini/fn_XXXXXXXX_error.txt para devolvérselo a Gemini ("corrige esto: <error>"). No hace commit."""
import importlib.util, os, sys
R = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
os.chdir(R); sys.path[:0] = [os.path.join(R, "tools", "decomp"), os.path.join(R, "tools", "difftest")]
spec = importlib.util.spec_from_file_location("ad", os.path.join(R, "tools", "decomp", "auto_decomp.py"))
ad = importlib.util.module_from_spec(spec); spec.loader.exec_module(ad)
va = int(sys.argv[1], 0); nombre = "fn_%08X" % va
txt = open(sys.argv[2], errors="replace").read()
c, protos = ad.bloques(txt)
if not c:
    sys.exit("No encuentro un bloque ```c en la respuesta.")
# arreglos automáticos: macros con un argumento, firma de protos.h y prototipos de los llamados deducidos de calls= de la etiqueta
import re as _re
c, _hechos = ad.reparar(c, nombre)
_decl = open(ad.PROTOS).read() + "\n" + "\n".join(protos or [])
_faltan = {n for n in _re.findall(r"\b(fn_[0-9A-F]{8})\s*\(", c) if n != nombre and not _re.search(r"\b%s\s*\(" % n, _decl)}
if _faltan:
    _extra = ad.protos_desde_tag(c, _faltan)
    if _extra:
        protos = list(protos or []) + _extra
        print("prototipos deducidos de la etiqueta:", len(_extra))
# firma de protos.h con marcador del elevador (x_0…): se sustituye por la de la respuesta (la aridad real sale del desensamblado) y se restaura si no pasa
_orig_protos = None
_m = _re.search(r"^([A-Za-z_][\w \*]*?\b%s\s*\([^)]*\))\s*\{" % nombre, c, _re.M)
_lineas = open(ad.PROTOS).read().split("\n")
for _i, _l in enumerate(_lineas):
    if _re.search(r"\b%s\s*\(" % nombre, _l) and _re.search(r"\bx_\d+\b", _l) and _m and _re.sub(r"\s+", " ", _l.strip().rstrip(";")) != _re.sub(r"\s+", " ", _m.group(1)):
        _orig_protos = open(ad.PROTOS).read(); _lineas[_i] = _m.group(1) + ";"; open(ad.PROTOS, "w").write("\n".join(_lineas)); print("firma de protos.h sustituida:", _m.group(1)[:100]); break
fich = ad.fichero(va)
existia = os.path.exists(fich)
if existia:
    sys.exit("%s ya existe: no lo piso (bórralo o muévelo si quieres rehacerlo)." % fich)
open(fich, "w").write(c)
nuevas = ad.anadir_protos(protos)
ok, salida = ad.probar(nombre)
print(salida[-2500:])
if ok:
    print("\n==> %s APROBADA (fichero en %s)." % (nombre, fich))
else:
    os.remove(fich)
    if _orig_protos is not None: open(ad.PROTOS, "w").write(_orig_protos)
    if nuevas:
        ad.quitar_protos(nuevas)
    os.makedirs("manual_gemini", exist_ok=True)
    open("manual_gemini/%s_error.txt" % nombre, "w").write(salida)
    print("\n==> %s NO pasa. Error guardado en manual_gemini/%s_error.txt" % (nombre, nombre))
