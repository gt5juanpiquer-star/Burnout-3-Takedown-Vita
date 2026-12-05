#!/usr/bin/env python3
"""crear_cargando.py [SALIDA] — genera la pantalla de carga propia (960x544, RGBA en bruto, 2 088 960 bytes) a partir del fondo del LiveArea
(src/platform/vita/sce_sys/livearea/contents/bg.png) con el texto «CARGANDO…». La app la lee de ux0:data/burnout3/cargando.rgba y la muestra desde el
primer momento (en lugar del logo de vitaGL) y durante los fotogramas negros del arranque, hasta que empieza el primer vídeo."""
import os, sys
from PIL import Image, ImageDraw, ImageFont, ImageFilter
R = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
out = sys.argv[1] if len(sys.argv) > 1 else os.path.join(R, "build", "cargando.rgba")
W, H = 960, 544
bg = Image.open(os.path.join(R, "src/platform/vita/sce_sys/livearea/contents/bg.png")).convert("RGB")
esc = max(W / bg.width, H / bg.height)
bg = bg.resize((int(bg.width * esc + 0.5), int(bg.height * esc + 0.5)), Image.LANCZOS)
img = Image.new("RGB", (W, H), (8, 10, 14))
img.paste(bg, ((W - bg.width) // 2, (H - bg.height) // 2))
# velo oscuro abajo para que se lea el texto
velo = Image.new("L", (W, H), 0); d = ImageDraw.Draw(velo)
for y in range(H):
    d.line([(0, y), (W, y)], fill=int(235 * max(0.0, (y - H * 0.68) / (H * 0.32)) ** 0.9))
img = Image.composite(Image.new("RGB", (W, H), (0, 0, 0)), img, velo)
fuente = None
for f in ("/System/Library/Fonts/Supplemental/Arial Bold.ttf", "/System/Library/Fonts/Helvetica.ttc", "/Library/Fonts/Arial Bold.ttf"):
    if os.path.exists(f):
        fuente = ImageFont.truetype(f, 40); break
fuente = fuente or ImageFont.load_default()
dr = ImageDraw.Draw(img)
txt = "CARGANDO..."
tw = dr.textlength(txt, font=fuente)
x, y = (W - tw) / 2, H - 88
dr.text((x + 2, y + 2), txt, font=fuente, fill=(0, 0, 0))
dr.text((x, y), txt, font=fuente, fill=(255, 255, 255))
os.makedirs(os.path.dirname(out), exist_ok=True)
open(out, "wb").write(img.convert("RGBA").tobytes())
img.save(out.replace(".rgba", ".png"))
print(out, os.path.getsize(out), "bytes")
