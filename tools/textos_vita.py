#!/usr/bin/env python3
"""textos_vita.py — cambia en los Global*.bin (UTF-16LE) las referencias a Xbox por PS Vita. Todas las sustituciones tienen la misma longitud o menos (se rellena con espacios, nunca con NUL: cortaría la cadena): la tabla de offsets no cambia.
Uso: python3 tools/textos_vita.py CARPETA_DATA_ORIGINAL CARPETA_SALIDA"""
import os, sys
CAMBIOS = {
    "Globalen.bin": [("THE A BUTTON FOR AFTERTOUCH", "CROSS BUTTON FOR AFTERTOUCH"), ("HOLD THE A BUTTON TO BOOST", "HOLD CROSS BUTTON TO BOOST"), ("the Xbox Dashboard", "the LiveArea")],
    "Globalsp.bin": [("EL BOTÓN A PARA", "BOTÓN CRUZ PARA"), ("EL BOTÓN 'A' PARA", "BOTÓN CRUZ PARA")],
    "Globaldu.bin": [("DE A-KNOP", "KRUISKNOP")],
    "Globalsw.bin": [("KNAPP A FÖR", "KORS FÖR")],
}
GENERAL = [("Xbox", "Vita"), ("XBOX", "VITA")]
def aplicar(d, viejo, nuevo):
    assert len(nuevo) <= len(viejo), (viejo, nuevo)
    v = viejo.encode("utf-16le"); n = nuevo.ljust(len(viejo)).encode("utf-16le"); c = d.count(v)
    return d.replace(v, n), c
def main():
    src, dst = sys.argv[1], sys.argv[2]; os.makedirs(dst, exist_ok=True)
    for f in sorted(os.listdir(src)):
        if not (f.lower().startswith(("global", "head")) and f.lower().endswith(".bin")): continue
        d = open(os.path.join(src, f), "rb").read(); tot = 0
        for v, n in CAMBIOS.get(f.replace("en.", "en.").capitalize() if False else f, []) + GENERAL:
            d, c = aplicar(d, v, n); tot += c
        open(os.path.join(dst, f), "wb").write(d); print(f, "cambios:", tot)
if __name__ == "__main__":
    main()
