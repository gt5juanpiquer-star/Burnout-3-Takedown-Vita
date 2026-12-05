#!/usr/bin/env python3
"""iconos_vita.py — sustituye en Global.txd los iconos de botones de Xbox (A, B, X, Y) por los de PS Vita (cruz, círculo, cuadrado, triángulo).
Uso: python3 tools/iconos_vita.py ORIGINAL.txd SALIDA.txd [carpeta_png]
Texturas tocadas (DXT5, sin mipmaps, mismo tamaño): A_Button, B_Button y los cuatro primeros cuadros de 'Buttons' (B, A, X, Y).
Correspondencia: A -> cruz, B -> círculo, X -> cuadrado, Y -> triángulo. Los demás cuadros (esferas, L, R, START) no cambian."""
import os, struct, sys
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from dxt5 import dec_dxt5, enc_dxt5
from PIL import Image, ImageDraw, ImageFilter

COLORES = {"cruz": (108, 148, 232), "circulo": (232, 84, 80), "cuadrado": (222, 140, 200), "triangulo": (84, 200, 156)}

def boton(simbolo, n=32, ss=8):
    s = n * ss
    im = Image.new("RGBA", (s, s), (0, 0, 0, 0)); d = ImageDraw.Draw(im)
    d.ellipse((0, 0, s - 1, s - 1), fill=(8, 10, 16, 255))                      # borde
    m = int(s * 0.07)
    for i in range(s // 2 - m):                                                  # esfera con degradado oscuro
        t = i / (s // 2 - m); c = (int(58 - 40 * t), int(66 - 44 * t), int(86 - 56 * t), 255)
        r = (s // 2 - m) - i; cx = s // 2 + int(s * 0.03 * t); cy = s // 2 - int(s * 0.04 * t)
        d.ellipse((cx - r, cy - r, cx + r, cy + r), fill=c)
    col = COLORES[simbolo]; w = int(s * 0.085); c = s // 2; r = int(s * 0.22)
    if simbolo == "cruz":
        d.line((c - r, c - r, c + r, c + r), fill=col + (255,), width=w); d.line((c - r, c + r, c + r, c - r), fill=col + (255,), width=w)
    elif simbolo == "circulo":
        d.ellipse((c - r, c - r, c + r, c + r), outline=col + (255,), width=w)
    elif simbolo == "cuadrado":
        d.rectangle((c - r, c - r, c + r, c + r), outline=col + (255,), width=w)
    else:
        d.polygon([(c, c - int(r * 1.15)), (c + int(r * 1.1), c + int(r * 0.85)), (c - int(r * 1.1), c + int(r * 0.85))], outline=col + (255,), width=w)
        d.line((c, c - int(r * 1.15), c + int(r * 1.1), c + int(r * 0.85)), fill=col + (255,), width=w); d.line((c + int(r * 1.1), c + int(r * 0.85), c - int(r * 1.1), c + int(r * 0.85)), fill=col + (255,), width=w); d.line((c - int(r * 1.1), c + int(r * 0.85), c, c - int(r * 1.15)), fill=col + (255,), width=w)
    br = Image.new("RGBA", (s, s), (0, 0, 0, 0)); bd = ImageDraw.Draw(br)         # brillo superior
    bd.ellipse((int(s * 0.18), int(s * 0.09), int(s * 0.82), int(s * 0.5)), fill=(255, 255, 255, 54))
    mask = Image.new("L", (s, s), 0); ImageDraw.Draw(mask).ellipse((0, 0, s - 1, s - 1), fill=255)
    br.putalpha(Image.eval(br.getchannel("A"), lambda a: a).copy()); im.alpha_composite(Image.composite(br, Image.new("RGBA", (s, s), (0, 0, 0, 0)), mask))
    return im.resize((n, n), Image.LANCZOS)

def main():
    src, dst = sys.argv[1], sys.argv[2]; png = sys.argv[3] if len(sys.argv) > 3 else None
    d = bytearray(open(src, "rb").read()); n = struct.unpack_from("<I", d, 8)[0]; tex = {}
    for i in range(n):
        off = struct.unpack_from("<Q", d, 16 + 16 * i + 8)[0]; nm = bytes(d[off + 0x48:off + 0x68]).split(b"\0")[0].decode("latin1")
        tex[nm] = (off + struct.unpack_from("<I", d, off + 4)[0], struct.unpack_from("<I", d, off + 0x38)[0], struct.unpack_from("<I", d, off + 0x3C)[0])
    ic = {k: boton(k) for k in COLORES}
    def poner(nm, im):
        o, w, h = tex[nm]; assert im.size == (w, h); d[o:o + w * h] = enc_dxt5(im)
    poner("A_Button", ic["cruz"]); poner("B_Button", ic["circulo"])
    o, w, h = tex["Buttons"]; base = dec_dxt5(bytes(d[o:o + w * h]), w, h)
    for k, sim in enumerate(("circulo", "cruz", "cuadrado", "triangulo")): base.paste(ic[sim], (32 * k, 0))   # cuadros: B, A, X, Y
    poner("Buttons", base)
    open(dst, "wb").write(bytes(d))
    if png:
        os.makedirs(png, exist_ok=True)
        for nm in ("A_Button", "B_Button", "Buttons"):
            o, w, h = tex[nm]; f = Image.new("RGBA", (w, h), (90, 90, 90, 255)); f.alpha_composite(dec_dxt5(bytes(d[o:o + w * h]), w, h)); f.resize((w * 4, h * 4), Image.NEAREST).save(os.path.join(png, nm + ".png"))
if __name__ == "__main__":
    main()
