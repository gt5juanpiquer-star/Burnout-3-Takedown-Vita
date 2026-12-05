#!/usr/bin/env python3
"""gen_livearea_captura.py [captura.png] — genera icon0.png (128x128), bg.png (840x500) y startup.png (280x158) de la burbuja (PNG indexado de 8 bits)
a partir de una captura de la Vita con el logo (por defecto docs/ref/vita_mapa_logo.png: el mapa «Select location» con el logo BURNOUT 3 TAKEDOWN)."""
import os, sys
from PIL import Image
R = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
src = Image.open(sys.argv[1] if len(sys.argv) > 1 else os.path.join(R, "docs/ref/vita_mapa_logo.png")).convert("RGB")
B = os.path.join(R, "src/platform/vita/sce_sys")
def guarda(im, ruta):
    os.makedirs(os.path.dirname(ruta), exist_ok=True)
    im.convert("P", palette=Image.ADAPTIVE, colors=256).save(ruta, optimize=True)
def zona(w, h):   # la parte izquierda (logo) sin el rótulo de la derecha, con la proporción del destino
    return src.crop((0, 20, 372, 20 + int(372 * h / w))).resize((w, h), Image.LANCZOS)
guarda(zona(840, 500), os.path.join(B, "livearea/contents/bg.png"))
guarda(zona(280, 158), os.path.join(B, "livearea/contents/startup.png"))
guarda(src.crop((15, 20, 315, 320)).resize((128, 128), Image.LANCZOS), os.path.join(B, "icon0.png"))
