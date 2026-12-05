#!/usr/bin/env python3
"""gen_fuente_ui.py — genera src/platform/vita/ui_fuente.h: fuente de mapa de bits de 10x16 para la pantalla de configuración (sin dependencias en la Vita).
Se rasteriza ASCII 32..126 con la fuente por defecto de Pillow (Aileron, dominio público) y los caracteres españoles (á é í ó ú ü ñ Á É Í Ó Ú Ü Ñ ¿ ¡ ° ×)
se componen: letra base + acento dibujado a mano sobre ella (la fuente por defecto no los trae). Cada glifo = 16 filas de 16 bits (bit 15 = columna 0)."""
import os, sys
from PIL import Image, ImageDraw, ImageFont
W, H = 10, 16
fuente = ImageFont.load_default(size=13)
def base(ch):
    im = Image.new("L", (W, H), 0); d = ImageDraw.Draw(im)
    bb = d.textbbox((0, 0), ch, font=fuente); w = bb[2] - bb[0]
    d.text(((W - w) // 2 - bb[0], 1), ch, font=fuente, fill=255)
    return [[1 if im.getpixel((x, y)) > 110 else 0 for x in range(W)] for y in range(H)]
def tope(g): return next((y for y, f in enumerate(g) if any(f)), 5)
def centro(g):
    xs = [x for f in g for x, v in enumerate(f) if v]; return (min(xs) + max(xs)) // 2 if xs else W // 2
def acento(g, tipo):
    t = tope(g); c = centro(g); y = max(0, t - 3)
    def p(x, yy):
        if 0 <= x < W and 0 <= yy < H: g[yy][x] = 1
    if tipo == "agudo": p(c + 1, y); p(c, y + 1); p(c - 1, y + 2)
    elif tipo == "tilde": p(c - 2, y + 1); p(c - 1, y); p(c, y + 1); p(c + 1, y); p(c + 2, y + 1)
    elif tipo == "dier": p(c - 2, y + 1); p(c - 2, y + 2); p(c + 1, y + 1); p(c + 1, y + 2)
    return g
def voltear(g): return g[::-1]
glifos = {}
for cp in range(32, 127): glifos[cp] = base(chr(cp))
for ch, b, a in (("á", "a", "agudo"), ("é", "e", "agudo"), ("í", "i", "agudo"), ("ó", "o", "agudo"), ("ú", "u", "agudo"), ("ü", "u", "dier"), ("ñ", "n", "tilde"),
                 ("Á", "A", "agudo"), ("É", "E", "agudo"), ("Í", "I", "agudo"), ("Ó", "O", "agudo"), ("Ú", "U", "agudo"), ("Ü", "U", "dier"), ("Ñ", "N", "tilde")):
    g = base(b)
    if b == "i":                                                   # la í: sin el punto de la i; el acento ocupa su lugar
        t = tope(g); y = t
        while y < H and any(g[y]): y += 1                          # filas del punto
        for yy in range(t, y): g[yy] = [0] * W
        c = centro(g)
        for (xx, yy) in ((c + 1, t), (c, t + 1), (c - 1, t + 2)):
            if 0 <= xx < W: g[yy][xx] = 1
        glifos[ord(ch)] = g
        continue
    glifos[ord(ch)] = acento(g, a)
g = base("?"); glifos[ord("¿")] = [[0] * W for _ in range(H)]
q = base("?"); t = tope(q); b0 = max(y for y, f in enumerate(q) if any(f))
for y in range(t, b0 + 1): glifos[ord("¿")][t + b0 - y] = q[y][:]
e = base("!"); t = tope(e); b0 = max(y for y, f in enumerate(e) if any(f))
glifos[ord("¡")] = [[0] * W for _ in range(H)]
for y in range(t, b0 + 1): glifos[ord("¡")][t + b0 - y] = e[y][:]
glifos[ord("°")] = [[0] * W for _ in range(H)]
for (x, y) in ((4, 3), (5, 3), (3, 4), (6, 4), (3, 5), (6, 5), (4, 6), (5, 6)): glifos[ord("°")][y][x] = 1
glifos[ord("×")] = [[0] * W for _ in range(H)]
for k in range(5): glifos[ord("×")][6 + k][2 + k] = 1; glifos[ord("×")][6 + k][6 - k] = 1
cps = sorted(glifos)
salida = os.path.join(os.path.dirname(__file__), "..", "src", "platform", "vita", "ui_fuente.h")
with open(salida, "w") as o:
    o.write("/* generado por tools/gen_fuente_ui.py (Aileron de Pillow, dominio público, + acentos compuestos): NO editar a mano */\n#define UI_FW 10\n#define UI_FH 16\n#define UI_NG %d\n" % len(cps))
    o.write("static const unsigned short ui_cp[UI_NG] = { %s };\n" % ", ".join(str(c) for c in cps))
    o.write("static const unsigned short ui_gl[UI_NG][UI_FH] = {\n")
    for c in cps:
        o.write("  { %s },\n" % ", ".join("0x%04X" % sum(v << (15 - x) for x, v in enumerate(f)) for f in glifos[c]))
    o.write("};\n")
# vista previa
txt = "Configuración gráfica: Sí/No ¿Bloom? ñ Ñ áéíóú ÁÉÍÓÚ ü ° ×  0,5 km/h"
im = Image.new("L", (len(txt) * W, H), 0)
for i, ch in enumerate(txt):
    g = glifos.get(ord(ch), glifos[63])
    for y in range(H):
        for x in range(W):
            if g[y][x]: im.putpixel((i * W + x, y), 255)
im.resize((im.width * 2, im.height * 2), Image.NEAREST).save("/tmp/fuente_ui_prueba.png")
print("glifos:", len(cps))
