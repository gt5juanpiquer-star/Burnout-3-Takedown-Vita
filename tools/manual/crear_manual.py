#!/usr/bin/env python3
"""crear_manual.py — manual digital de Burnout 3: Takedown para el LiveArea de la PS Vita (inglés y español).

Los textos son una adaptación del manual de Xbox de EA (escaneo de archive.org «Burnout_3_Takedown_2004_Electronic_Arts»);
los iconos y la captura de arte/ salen de ese escaneo y la portada usa el fondo del LiveArea. Excepción a la regla de no
meter material de EA en el repositorio, autorizada por el usuario (4-dic).
Salida: src/platform/vita/sce_sys/manual/NNN.png (inglés, por defecto) y .../manual/03/NNN.png (español, idioma 03 del sistema),
que scripts/empaquetar_vpk.py mete en sce_sys/manual del VPK. Necesita Pillow y las fuentes del sistema de macOS.

Uso: python3 tools/manual/crear_manual.py
"""
import os, re, random
from PIL import Image, ImageDraw, ImageFont, ImageFilter

R = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(os.path.dirname(R))
ARTE = os.path.join(R, "arte")
W, H = 960, 544

F_TIT = "/System/Library/Fonts/Supplemental/DIN Condensed Bold.ttf"
F_TXT = "/System/Library/Fonts/Avenir Next Condensed.ttc"
_fc = {}


def fuente(cual, t):
    k = (cual, t)
    if k not in _fc:
        if cual == "tit": _fc[k] = ImageFont.truetype(F_TIT, t)
        else: _fc[k] = ImageFont.truetype(F_TXT, t, index={"txt": 5, "neg": 2, "cur": 6, "heavy": 8}[cual])
    return _fc[k]


TINTA = (24, 24, 26)
GRIS = (90, 90, 96)
ROJO = (206, 32, 24)
NARANJA = (240, 120, 20)
PAPEL = (246, 244, 240)

# ------------------------------------------------------------------ glifos de los botones de la Vita
C_BOTON = {"X": (120, 160, 230), "O": (240, 90, 90), "SQ": (230, 130, 200), "TR": (70, 200, 150)}


def glifo(tok, t):
    """imagen RGBA del botón para un texto de tamaño t"""
    s = 4      # se dibuja a 4x y se reduce (bordes suaves)
    d_ = int(t * 1.12) * s
    if tok in C_BOTON:
        im = Image.new("RGBA", (d_, d_), (0, 0, 0, 0)); g = ImageDraw.Draw(im)
        g.ellipse((0, 0, d_ - 1, d_ - 1), fill=(40, 40, 44))
        c = C_BOTON[tok]; m = d_ * 0.27; lw = max(2, int(d_ * 0.09))
        if tok == "X":
            g.line((m, m, d_ - m, d_ - m), fill=c, width=lw); g.line((m, d_ - m, d_ - m, m), fill=c, width=lw)
        elif tok == "O":
            g.ellipse((m, m, d_ - m, d_ - m), outline=c, width=lw)
        elif tok == "SQ":
            g.rectangle((m + 1, m + 1, d_ - m - 1, d_ - m - 1), outline=c, width=lw)
        else:
            g.polygon([(d_ / 2, m * 0.85), (d_ - m * 0.9, d_ - m * 1.05), (m * 0.9, d_ - m * 1.05)], outline=c, width=lw)
            g.line([(d_ / 2, m * 0.85), (d_ - m * 0.9, d_ - m * 1.05), (m * 0.9, d_ - m * 1.05), (d_ / 2, m * 0.85)], fill=c, width=lw, joint="curve")
    elif tok in ("L", "R"):
        im = Image.new("RGBA", (int(d_ * 1.5), d_), (0, 0, 0, 0)); g = ImageDraw.Draw(im)
        g.rounded_rectangle((0, d_ * 0.08, im.width - 1, d_ * 0.92), radius=d_ * 0.3, fill=(40, 40, 44))
        f = ImageFont.truetype(F_TIT, int(d_ * 0.72))
        g.text((im.width / 2, d_ * 0.56), tok, font=f, fill=(255, 255, 255), anchor="mm")
    elif tok in ("START", "SELECT"):
        f = ImageFont.truetype(F_TIT, int(d_ * 0.55))
        tw = g_ancho = ImageDraw.Draw(Image.new("L", (1, 1))).textlength(tok, font=f)
        im = Image.new("RGBA", (int(tw + d_ * 0.6), d_), (0, 0, 0, 0)); g = ImageDraw.Draw(im)
        g.rounded_rectangle((0, d_ * 0.14, im.width - 1, d_ * 0.86), radius=d_ * 0.36, fill=(40, 40, 44))
        g.text((im.width / 2, d_ * 0.55), tok, font=f, fill=(255, 255, 255), anchor="mm")
    elif tok in ("LS", "LSH", "LSV"):
        ancho = d_ if tok == "LS" else int(d_ * 1.75)
        im = Image.new("RGBA", (ancho, d_), (0, 0, 0, 0)); g = ImageDraw.Draw(im)
        g.ellipse((0, 0, d_ - 1, d_ - 1), fill=(40, 40, 44))
        g.ellipse((d_ * 0.2, d_ * 0.2, d_ * 0.8, d_ * 0.8), fill=(95, 95, 102))
        f = ImageFont.truetype(F_TIT, int(d_ * 0.5))
        g.text((d_ / 2, d_ * 0.55), "L", font=f, fill=(255, 255, 255), anchor="mm")
        if tok != "LS":
            x0 = d_ * 1.08; x1 = ancho - d_ * 0.05; y = d_ / 2; lw = max(2, int(d_ * 0.08)); a = d_ * 0.16
            if tok == "LSH":
                g.line((x0, y, x1, y), fill=(40, 40, 44), width=lw)
                g.polygon([(x0, y), (x0 + a, y - a), (x0 + a, y + a)], fill=(40, 40, 44)); g.polygon([(x1, y), (x1 - a, y - a), (x1 - a, y + a)], fill=(40, 40, 44))
            else:
                xm = (x0 + x1) / 2; g.line((xm, d_ * 0.08, xm, d_ * 0.92), fill=(40, 40, 44), width=lw)
                g.polygon([(xm, d_ * 0.04), (xm - a, d_ * 0.04 + a), (xm + a, d_ * 0.04 + a)], fill=(40, 40, 44)); g.polygon([(xm, d_ * 0.96), (xm - a, d_ * 0.96 - a), (xm + a, d_ * 0.96 - a)], fill=(40, 40, 44))
    elif tok == "DP":
        im = Image.new("RGBA", (d_, d_), (0, 0, 0, 0)); g = ImageDraw.Draw(im); b = d_ * 0.33
        g.rounded_rectangle((b, 0, d_ - b, d_ - 1), radius=d_ * 0.06, fill=(40, 40, 44)); g.rounded_rectangle((0, b, d_ - 1, d_ - b), radius=d_ * 0.06, fill=(40, 40, 44))
    else:
        raise ValueError(tok)
    return im.resize((max(1, im.width // s), max(1, im.height // s)), Image.LANCZOS)


TOKENS = {"X", "O", "SQ", "TR", "L", "R", "START", "SELECT", "LS", "LSH", "LSV", "DP"}

# ------------------------------------------------------------------ texto con formato: **negrita**, {BOTON}


def trozos(texto):
    """lista de palabras; cada palabra es una lista de (tipo, valor, negrita)"""
    pal = []; neg = False
    for parte in re.split(r"(\*\*|\{[A-Z]+\}|\s+)", texto):
        if not parte: continue
        if parte == "**": neg = not neg; continue
        if parte.isspace(): pal.append(None); continue
        m = re.fullmatch(r"\{([A-Z]+)\}", parte)
        if m and m.group(1) in TOKENS: pal.append([("g", m.group(1), neg)]); continue
        if pal and pal[-1] is not None: pal[-1].append(("t", parte, neg))
        else: pal.append([("t", parte, neg)])
    # quitar separadores
    out = []; pegar = False
    for p in pal:
        if p is None: pegar = False; continue
        if out and pegar: out[-1] += p
        else: out.append(p)
        pegar = True
    return out


def ancho_pal(p, t, cur=False):
    w = 0
    for tipo, v, neg in p:
        if tipo == "t": w += fuente("neg" if neg else ("cur" if cur else "txt"), t).getlength(v)
        else: w += glifo(v, t).width + 2
    return w


def dibujar_parrafo(img, g, x, y, ancho, texto, t=20, inter=1.32, color=TINTA, cur=False, medir=False):
    """devuelve la y final"""
    esp = fuente("txt", t).getlength(" "); lin = []; lw = 0; lineas = []
    for p in trozos(texto):
        w = ancho_pal(p, t, cur)
        if lin and lw + esp + w > ancho: lineas.append(lin); lin = []; lw = 0
        lw += (esp if lin else 0) + w; lin.append(p)
    if lin: lineas.append(lin)
    alto = int(t * inter)
    for l in lineas:
        if not medir:
            cx = x
            for i, p in enumerate(l):
                if i: cx += esp
                for tipo, v, neg in p:
                    if tipo == "t":
                        f = fuente("neg" if neg else ("cur" if cur else "txt"), t)
                        g.text((cx, y + alto * 0.5), v, font=f, fill=color, anchor="lm"); cx += f.getlength(v)
                    else:
                        gi = glifo(v, t); img.alpha_composite(gi, (int(cx + 1), int(y + alto * 0.5 - gi.height / 2))); cx += gi.width + 2
        y += alto
    return y


# ------------------------------------------------------------------ página


def fondo(n, seed):
    rnd = random.Random(seed)
    im = Image.new("RGBA", (W, H), PAPEL + (255,))
    # grano del papel
    ruido = Image.effect_noise((W, H), 9).convert("L")
    im = Image.composite(Image.new("RGBA", (W, H), (236, 233, 228, 255)), im, ruido.point(lambda v: 60 if v > 132 else 0))
    g = ImageDraw.Draw(im)
    # trazo de brocha negro arriba (borde irregular), como el manual original
    pts = [(0, 0), (W, 0)]; x = W
    while x > 0:
        pts.append((x, rnd.randint(6, 14) + (10 if x < 260 else 0))); x -= rnd.randint(6, 22)
    pts.append((0, 26))
    capa = Image.new("L", (W, H), 0); ImageDraw.Draw(capa).polygon(pts, fill=255)
    capa = capa.filter(ImageFilter.GaussianBlur(0.8))
    im.paste((20, 20, 22, 255), (0, 0), capa)
    # salpicaduras finas bajo el trazo
    for _ in range(45):
        x = rnd.randint(0, W); y = int(rnd.triangular(14, 40, 16)); r = rnd.choice((1, 1, 2, 2, 3))
        g.ellipse((x, y, x + r, y + r), fill=(30, 30, 32))
    # franja roja diagonal a la izquierda del pie
    g.polygon([(0, H - 22), (40, H - 22), (32, H - 15), (0, H - 15)], fill=ROJO)
    g.text((48, H - 12), "BURNOUT 3: TAKEDOWN", font=fuente("tit", 16), fill=GRIS, anchor="ls")
    # número de página en una mancha negra
    if n:
        cx, cy = W - 46, H - 34; mp = []
        for i in range(28):
            import math
            a = i / 28 * 6.283; rr = rnd.uniform(20, 29)
            mp.append((cx + math.cos(a) * rr * 1.25, cy + math.sin(a) * rr))
        g.polygon(mp, fill=(20, 20, 22))
        g.text((cx, cy + 2), str(n), font=fuente("tit", 26), fill=(255, 255, 255), anchor="mm")
    return im


def titulo(g, x, y, texto, t=44):
    g.text((x, y + t * 0.8), texto.upper(), font=fuente("tit", t), fill=TINTA, anchor="ls")
    w = fuente("tit", t).getlength(texto.upper())
    g.polygon([(x, y + t * 0.92), (x + min(w, 420) + 14, y + t * 0.92), (x + min(w, 420) + 6, y + t * 0.92 + 5), (x, y + t * 0.92 + 5)], fill=ROJO)
    return y + int(t * 0.92) + 16


def sub(g, x, y, texto, t=27):
    g.text((x, y + t * 0.8), texto.upper(), font=fuente("tit", t), fill=TINTA, anchor="ls")
    return y + int(t * 0.92) + 6


class Pagina:
    def __init__(s, n, seed=0):
        s.img = fondo(n, seed + n); s.g = ImageDraw.Draw(s.img)

    def columna(s, x, y, ancho, bloques, t=19):
        """bloques: (tipo, ...) — h1, h2, h3, p, li, nota, tabla, img, esp"""
        img, g = s.img, s.g
        for b in bloques:
            k = b[0]
            if k == "h1": y = titulo(g, x, y, b[1])
            elif k == "h2": y = sub(g, x, y + 4, b[1])
            elif k == "h3": y = sub(g, x, y + 2, b[1], 22) - 1
            elif k == "p": y = dibujar_parrafo(img, g, x, y, ancho, b[1], t) + 5
            elif k == "cur": y = dibujar_parrafo(img, g, x, y, ancho, b[1], t, cur=True, color=GRIS) + 5
            elif k == "li":
                g.polygon([(x + 2, y + t * 0.45), (x + 9, y + t * 0.66), (x + 2, y + t * 0.87)], fill=ROJO)
                y = dibujar_parrafo(img, g, x + 16, y, ancho - 16, b[1], t) + 3
            elif k == "num":
                g.text((x, y + t * 0.66), b[1] + ".", font=fuente("heavy", t), fill=ROJO, anchor="lm")
                y = dibujar_parrafo(img, g, x + 20, y, ancho - 20, b[2], t) + 3
            elif k == "nota":
                y0 = y; y = dibujar_parrafo(img, g, x + 14, y + 2, ancho - 14, b[1], t - 1, color=GRIS) + 2
                g.rectangle((x, y0 + 3, x + 4, y - 3), fill=NARANJA); y += 5
            elif k == "tabla":
                filas, kw = b[1], b[2]; tt = b[3] if len(b) > 3 else t
                for i, (a, v) in enumerate(filas):
                    clave = "**" + a + "**" if not a.startswith("{") else a
                    y1 = max(dibujar_parrafo(img, g, x + kw, y + 2, ancho - kw, v, tt, medir=True), dibujar_parrafo(img, g, x, y + 2, kw - 10, clave, tt, medir=True))
                    if i % 2 == 0: g.rectangle((x - 6, y, x + ancho, y1 + 3), fill=(232, 228, 222))
                    dibujar_parrafo(img, g, x, y + 2, kw - 10, clave, tt)
                    dibujar_parrafo(img, g, x + kw, y + 2, ancho - kw, v, tt)
                    y = y1 + 4
                y += 6
            elif k == "img":
                im = b[1]; img.alpha_composite(im, (int(x + (b[2] if len(b) > 2 else 0)), int(y))); y += im.height + 8
            elif k == "icono":       # icono del escaneo + texto al lado
                ic = cargar(b[1], b[3] if len(b) > 3 else 52)
                y0 = y; img.alpha_composite(ic, (x, y))
                yt = dibujar_parrafo(img, g, x + ic.width + 12, y, ancho - ic.width - 12, b[2], t, medir=True)
                dy = max(0, (ic.height - (yt - y)) // 2)
                yt = dibujar_parrafo(img, g, x + ic.width + 12, y + dy, ancho - ic.width - 12, b[2], t)
                y = max(y0 + ic.height, yt) + 7
            elif k == "esp": y += b[1]
        if y > H - 40: print("  ¡OJO! se sale de la página:", int(y), bloques[0][1][:40] if len(bloques[0]) > 1 else "")
        return y


def cargar(nombre, alto):
    im = Image.open(os.path.join(ARTE, nombre)).convert("RGBA")
    k = alto / im.height
    return im.resize((max(1, int(im.width * k)), alto), Image.LANCZOS)


def portada(txt):
    im = Image.new("RGBA", (W, H), (255, 255, 255, 255)); g = ImageDraw.Draw(im)
    bg = Image.open(os.path.join(REPO, "src", "platform", "vita", "sce_sys", "livearea", "contents", "bg.png")).convert("RGBA").crop((150, 0, 720, 500))
    k = 540 / bg.height; bg = bg.resize((int(bg.width * k), 540), Image.LANCZOS)
    m = Image.new("L", bg.size, 255); gm = ImageDraw.Draw(m)
    for x in range(90): gm.line((x, 0, x, bg.height), fill=int(255 * x / 90))
    bg.putalpha(Image.composite(m, Image.new("L", bg.size, 0), bg.getchannel("A")))
    im.alpha_composite(bg, (W - bg.width + 10, 2))
    g.polygon([(0, 286), (380, 286), (364, 296), (0, 296)], fill=ROJO)
    f = fuente("tit", 50)
    for i, l in enumerate(txt["portada1"].split("\n")):
        g.text((44, 150 + i * 48), l, font=f, fill=TINTA, anchor="ls")
    g.text((46, 266), txt["portada2"], font=fuente("tit", 28), fill=ROJO, anchor="ls")
    dibujar_parrafo(im, g, 46, 318, 300, txt["portada3"], 18, color=GRIS)
    g.text((46, H - 28), "PlayStation®Vita", font=fuente("tit", 20), fill=TINTA, anchor="ls")
    return im


# ------------------------------------------------------------------ contenido

EN = {
    "portada1": "INSTRUCTION\nMANUAL", "portada2": "BURNOUT 3: TAKEDOWN",
    "portada3": "Unofficial PS Vita port of the 2004 Criterion Games / EA classic.",
}
ES = {
    "portada1": "MANUAL DE\nINSTRUCCIONES", "portada2": "BURNOUT 3: TAKEDOWN",
    "portada3": "Port no oficial para PS Vita del clásico de Criterion Games / EA de 2004.",
}

X0, CW = 46, 418          # dos columnas
X1 = X0 + CW + 32
XW = W - 2 * X0           # una columna


def paginas(L):
    es = L == "es"
    T = (lambda e, s: s if es else e)
    P = []

    # 2 — índice
    def p_indice(p):
        y = p.columna(X0, 44, XW, [("h1", T("Contents", "Índice"))])
        filas = [(T("Controls", "Controles"), "3"), (T("Introduction · Getting started", "Introducción · Primeros pasos"), "4"),
                 (T("Main menu · Crash Nav", "Menú principal · Crash Nav"), "5"), (T("Playing the game · Race events", "Cómo se juega · Pruebas de carrera"), "6"),
                 (T("Select car · Risk and reward", "Elegir coche · Riesgo y recompensa"), "7"), (T("Takedowns · Burnout points", "Takedowns · Puntos de Burnout"), "8"),
                 (T("Aftertouch · Crash events", "Aftertouch · Pruebas de choque"), "9"), (T("Crash pick-ups", "Objetos de las pruebas de choque"), "10"),
                 (T("Results · Rewards", "Resultados · Recompensas"), "11"), (T("Pause menu · Game modes", "Menú de pausa · Modos de juego"), "12"),
                 (T("Driver details · Saving and loading", "Datos del conductor · Guardar y cargar"), "13"), (T("PS Vita port notes · Credits", "Notas del port para PS Vita · Créditos"), "14")]
        g = p.g
        for i, (a, n) in enumerate(filas):
            yy = y + i * 34; f = fuente("tit", 25)
            g.text((X0, yy + 20), a.upper(), font=f, fill=TINTA, anchor="ls")
            w = f.getlength(a.upper()); x = X0 + w + 10
            while x < W - 110: g.ellipse((x, yy + 17, x + 2, yy + 19), fill=GRIS); x += 7
            g.text((W - 92, yy + 20), n, font=f, fill=ROJO, anchor="rs")
    P.append(p_indice)

    # 3 — controles
    def p_controles(p):
        p.columna(X0, 44, XW, [("h1", T("Controls", "Controles"))])
        p.columna(X0, 108, CW, [
            ("h2", T("Menus", "Menús")),
            ("tabla", [(T("Highlight items", "Elegir opción"), "{DP} / {LSV}"), (T("Change choices / sliders", "Cambiar valores"), "{DP} / {LSH}"),
                       (T("Select / next screen", "Aceptar / siguiente"), "{X}"), (T("Previous screen", "Volver atrás"), "{O}")], 210),
            ("h2", T("Touch screen and rear panel", "Pantalla táctil y panel trasero")),
            ("p", T("The Vita has no Black and White buttons, so they are on touch zones: top-left corner of the screen or left half of the rear panel = **Black**, top-right corner or right half of the rear panel = **White**. They can be changed in ux0:data/burnout3/botones.cfg.",
                    "La Vita no tiene los botones Black y White del mando original: están en zonas táctiles. Esquina superior izquierda de la pantalla o mitad izquierda del panel trasero = **Black**; esquina superior derecha o mitad derecha del panel trasero = **White**. Se pueden cambiar en ux0:data/burnout3/botones.cfg.")),
        ])
        p.columna(X1, 108, CW, [
            ("h2", T("Driving", "En carrera")),
            ("tabla", [(T("Accelerate", "Acelerar"), "{R}"), (T("Brake / reverse (when stopped)", "Frenar / marcha atrás (parado)"), "{L}"),
                       (T("Steering", "Dirección"), "{LS}"), (T("Boost", "Impulso"), "{X}"), (T("Look back", "Mirar atrás"), "{SQ}"),
                       (T("Change view", "Cambiar cámara"), "{TR}"), (T("Impact Time (while crashing)", "Tiempo de impacto (al chocar)"), T("hold {X}", "mantén {X}")),
                       (T("Aftertouch (while crashing)", "Aftertouch (al chocar)"), "{LS}"), (T("Crashbreaker (crash events)", "Rompechoques (pruebas de choque)"), "{O}"),
                       (T("Pause", "Pausa"), "{START}")], 248),
        ])
    P.append(p_controles)

    # 4 — introducción + perfil
    def p_intro(p):
        p.columna(X0, 44, CW, [
            ("h1", T("Introduction", "Introducción")),
            ("p", T("Take anarchic driving destruction on a world tour and experience the pure arcade adrenaline rush of Burnout 3: Takedown. Combine aggressive high-speed racing with the ultimate in slamming crash action to boost your way to the top.",
                    "Lleva la destrucción al volante por todo el mundo y vive la adrenalina arcade de Burnout 3: Takedown. Combina carreras agresivas a toda velocidad con los choques más brutales para abrirte paso hasta lo más alto.")),
            ("p", T("Take down the competition across the USA, Europe and the Far East in more than 60 race events, or crush all comers with junction-jamming crash event pile-ups. Earn crash $ and burnout points to unlock more than 60 vehicles, trophies, front-page headlines and much more.",
                    "Acaba con tus rivales en EE. UU., Europa y el Lejano Oriente en más de 60 pruebas de carrera, o provoca monumentales accidentes en cruces en las pruebas de choque. Gana dólares de choque y puntos de Burnout para desbloquear más de 60 vehículos, trofeos, titulares de portada y mucho más.")),
        ])
        p.columna(X1, 44, CW, [
            ("h1", T("Getting started", "Primeros pasos")),
            ("h2", T("Profile", "Perfil")),
            ("p", T("Burnout 3: Takedown needs a profile to keep track of your progress.", "Burnout 3: Takedown necesita un perfil para guardar tus avances.")),
            ("h3", T("To create a profile", "Crear un perfil")),
            ("num", "1", T("Highlight NEW PROFILE and press {X}. Enter a name with the on-screen keyboard and select DONE.", "Elige CREAR NUEVO PERFIL y pulsa {X}. Escribe un nombre con el teclado de la pantalla y elige TERMINADO.")),
            ("num", "2", T("At the save prompt choose YES and press {X}. If you choose NO, autosave is turned OFF.", "Cuando te pregunte si quieres guardar, elige SÍ y pulsa {X}. Si eliges NO, el autoguardado se desactiva.")),
            ("num", "3", T("Pick a profile slot and press {X}. With autosave ON your progress is saved automatically.", "Elige un hueco para el perfil y pulsa {X}. Con el autoguardado activado, tus avances se guardan solos.")),
            ("h3", T("To load a profile", "Cargar un perfil")),
            ("p", T("Highlight LOAD PROFILE and press {X}, pick your profile and press {X} again, then CONTINUE to the Main menu.", "Elige CARGAR PERFIL y pulsa {X}, elige tu perfil, vuelve a pulsar {X} y luego CONTINUAR para ir al menú principal.")),
        ])
    P.append(p_intro)

    # 5 — menú principal + crash nav
    def p_menu(p):
        p.columna(X0, 44, CW, [
            ("h1", T("Main menu", "Menú principal")),
            ("tabla", [(T("BURNOUT 3 WORLD TOUR", "TOUR MUNDIAL BURNOUT 3"), T("Start your Crash Nav and begin the world tour.", "Abre el Crash Nav y empieza la vuelta al mundo.")),
                       (T("SINGLE EVENT", "PRUEBA ÚNICA"), T("Set up your own race or crash event.", "Crea tu propia prueba de carrera o de choque.")),
                       (T("MULTIPLAYER", "MULTIJUGADOR"), T("Race or crash with friends (see page 12).", "Corre o choca con amigos (ver página 12).")),
                       (T("DRIVER DETAILS", "DATOS DEL CONDUCTOR"), T("Your progress, rewards and records; save or load your profile, change settings and train.", "Tus avances, premios y récords; guarda o carga el perfil, cambia los ajustes y entrena."))], 168),
            ("nota", T("The online options of the original game (Xbox Live) are not available in this port.", "Las opciones online del juego original (Xbox Live) no están disponibles en este port.")),
        ])
        p.columna(X1, 44, CW, [
            ("h1", "Crash Nav"),
            ("p", T("Your in-car navigation system takes you straight to the best action spots around the world.", "Tu navegador te lleva directo a los mejores lugares de acción del mundo.")),
            ("num", "1", T("Select a region on the world map. Your tour starts in the USA; as you progress, Europe and the Far East open up too.", "Elige una región en el mapa. La gira empieza en EE. UU.; según avances se abrirán Europa y el Lejano Oriente.")),
            ("num", "2", T("At the Select Location screen highlight a place marked NEW to see its new events and press {X}.", "En la pantalla de selección de lugar elige uno marcado como NUEVA para ver sus pruebas y pulsa {X}.")),
            ("icono", "ic_carrera.png", T("Race event location (page 6).", "Lugar con pruebas de carrera (página 6)."), 44),
            ("icono", "ic_choque.png", T("Crash event location (page 9).", "Lugar con pruebas de choque (página 9)."), 44),
            ("num", "3", T("Highlight an unlocked event and press {X}. Highlight a locked event (padlock) to see how to open it.", "Elige una prueba desbloqueada y pulsa {X}. Sobre una bloqueada (candado) verás cómo abrirla.")),
        ])
    P.append(p_menu)

    # 6 — pantalla + pruebas de carrera
    def p_juego(p):
        y = p.columna(X0, 44, CW, [
            ("h1", T("Playing the game", "Cómo se juega")),
            ("p", T("A whole world of events and hot cars to unlock. Race and crash to win burnout points, medals, trophies and crash $.", "Todo un mundo de pruebas y coches por desbloquear. Corre y choca para ganar puntos de Burnout, medallas, trofeos y dólares de choque.")),
        ])
        hud = cargar("hud.png", 224); x = X0 + 84; p.img.alpha_composite(hud, (x, y + 4))
        g = p.g; f = fuente("txt", 15)
        for (ty, tx, lado) in [(0.16, T("Position", "Posición"), 0), (0.86, T("Boost bar", "Barra de impulso"), 0), (0.73, T("Driving skill", "Conducción"), 0),
                               (0.16, T("Lap", "Vuelta"), 1), (0.48, T("Rival", "Rival"), 1), (0.88, T("Speed", "Velocidad"), 1)]:
            yy = y + 4 + hud.height * ty
            if lado == 0: g.text((x - 8, yy), tx, font=f, fill=TINTA, anchor="rm")
            else: g.text((x + hud.width + 8, yy), tx, font=f, fill=TINTA, anchor="lm")
        p.columna(X1, 44, CW, [
            ("h1", T("Race events", "Pruebas de carrera")),
            ("p", T("Be first across the line. Medals for your position, burnout points for skilful (or plain crazy) driving.", "Llega el primero a la meta. Medallas por tu puesto y puntos de Burnout por conducir con habilidad... o como un loco.")),
            ("tabla", [(T("RACE", "CARRERA"), T("Do whatever it takes to finish first.", "Haz lo que sea para acabar primero.")),
                       ("GRAND PRIX", T("Score GP points over a series of races; highest total wins.", "Suma puntos en una serie de carreras; gana el que más tenga.")),
                       (T("ELIMINATOR", "ELIMINADOR"), T("The last driver at the end of each lap is knocked out.", "El último de cada vuelta queda eliminado.")),
                       (T("FACE OFF", "CARA A CARA"), T("One-on-one against a challenger to win their car.", "Uno contra uno para ganar el coche del rival.")),
                       (T("ROAD RAGE", "FURIA AL VOLANTE"), T("Take down as many rivals as possible before time runs out. Your car takes damage: after \"Damage Critical\" one more smash ends the event.", "Haz todos los takedowns que puedas antes de que acabe el tiempo. Tu coche se daña: tras «¡Daños críticos!» un golpe más y se acabó.")),
                       (T("BURNING LAP", "VUELTA AL ROJO"), T("Beat the medal time in one lap.", "Bate el tiempo de medalla en una vuelta.")),
                       (T("SPECIAL EVENTS", "PRUEBAS ESPECIALES"), T("Exclusive events for drivers with plenty of gold medals.", "Pruebas exclusivas para quien acumule medallas de oro."))], 128, 16),
        ])
    P.append(p_juego)

    # 7 — coche + riesgo
    def p_coche(p):
        p.columna(X0, 44, CW, [
            ("h1", T("Select car / Garage", "Elegir coche / garaje")),
            ("p", T("Choose a ride from your garage. In some events the car is fixed.", "Elige un coche de tu garaje. En algunas pruebas el coche viene impuesto.")),
            ("li", T("{LSH} or {DP} left/right: vehicle type (when available).", "{LSH} o {DP} izquierda/derecha: tipo de vehículo (si se puede).")),
            ("li", T("{LSV} or {DP} up/down: model.", "{LSV} o {DP} arriba/abajo: modelo.")),
            ("li", T("{SQ}: change the colour.", "{SQ}: cambiar el color.")),
            ("nota", T("Silhouetted cars are still locked: highlight one to see how to win it.", "Los coches en silueta aún están bloqueados: ponte encima para ver cómo conseguirlos.")),
            ("h1", T("Risk and reward", "Riesgo y recompensa")),
            ("p", T("Burnout 3 is all about taking risks and driving aggressively. Fill your boost bar to speed into the lead and take down your rivals.", "En Burnout 3 todo consiste en arriesgar y conducir de forma agresiva. Llena la barra de impulso para ponerte en cabeza y quitar de en medio a los rivales.")),
        ])
        p.columna(X1, 44, CW, [
            ("h2", T("Boost bar", "Barra de impulso")),
            ("p", T("Fill the boost bar to get a speed advantage. Dangerous driving fills it.", "Llena la barra de impulso para ganar velocidad. La conducción peligrosa la llena.")),
            ("h3", T("Live dangerously", "Vive peligrosamente")),
            ("p", T("Weave through oncoming traffic, near-miss other cars, drift round bends or catch air. A blue flicker means you are earning boost; when it turns to an orange flame, fire it with {X}.", "Zigzaguea entre el tráfico de frente, roza a otros coches, derrapa en las curvas o salta en los cambios de rasante. Un destello azul indica que ganas impulso; cuando sea una llama naranja, suéltalo con {X}.")),
            ("h3", T("Boost wars", "Guerra de impulso")),
            ("p", T("Shove your opponents to steal their boost, but expect them to return the favour.", "Empuja a tus rivales para robarles impulso, pero espera que te devuelvan el favor.")),
            ("h3", "Takedowns"),
            ("p", T("Smash a rival off the road to extend and fill the boost bar: one section per takedown, up to four. Suffer a takedown or crash and you lose one.", "Saca a un rival de la carretera para alargar y llenar la barra: una sección por takedown, hasta cuatro. Si te hacen un takedown o chocas, pierdes una.")),
        ])
    P.append(p_coche)

    # 8 — takedowns + puntos
    def p_takedowns(p):
        p.columna(X0, 44, CW, [
            ("h1", "Takedowns"),
            ("h3", T("Get nasty", "Juega sucio")),
            ("p", T("Push rivals into the walls for a wall takedown, or boost-smash them into oncoming cars, vans or lorries.", "Empuja a los rivales contra los muros o, con impulso, contra coches, furgonetas o camiones que vienen de frente.")),
            ("h3", T("Rack 'em up", "Encadénalos")),
            ("p", T("String two or more takedowns together to really rack up the points.", "Encadena dos o más takedowns para sumar muchos más puntos.")),
            ("h3", T("Takedown avenged", "Takedown vengado")),
            ("p", T("Rivals' markers change colour; when they turn red they are coming for you. Get out of the way and deny them the takedown, or take revenge.", "Los marcadores de los rivales cambian de color; cuando se ponen rojos van a por ti. Esquívalos para negarles el takedown, o véngate.")),
            ("h3", T("Sweet memories", "Takedowns distintivos")),
            ("p", T("The camera flash means a signature takedown. Check your photo album for clues to the rest; they also give more points.", "El flash de la cámara indica un takedown distintivo. En tu álbum hay pistas para encontrar los demás; además dan más puntos.")),
        ])
        p.columna(X1, 44, CW, [
            ("h1", T("Burnout points", "Puntos de Burnout")),
            ("p", T("Spectacular driving of every kind earns burnout points: rubbing, slams and shoves, leading laps, drifting, weaving through oncoming traffic and more.", "Toda conducción espectacular da puntos de Burnout: roces, embestidas y empujones, liderar vueltas, derrapar, esquivar el tráfico de frente y más.")),
            ("p", T("Keep up the dangerous driving and a rotating star appears above the boost bar and fills in. Fill all three stars for up to 100 burnout points.", "Si sigues conduciendo al límite aparece una estrella giratoria sobre la barra de impulso que se va llenando. Llena las tres para ganar hasta 100 puntos de Burnout.")),
        ])
    P.append(p_takedowns)

    # 9 — aftertouch + pruebas de choque
    def p_after(p):
        p.columna(X0, 44, CW, [
            ("h1", "Aftertouch"),
            ("p", T("When you crash, hold {X} for slow-motion Impact Time, then move {LS} to steer your wreck. Hit big vehicles, spill their loads, flip or slide: it all adds burnout points.", "Al chocar, mantén {X} para el tiempo de impacto a cámara lenta y mueve {LS} para dirigir los restos. Golpea vehículos grandes, tira su carga, vuelca o desliza: todo suma puntos de Burnout.")),
            ("li", T("In race events steer your wreck into a rival for an Aftertouch Takedown and keep your boost section.", "En carrera, lanza los restos contra un rival para un Aftertouch Takedown y conservar tu sección de impulso.")),
        ])
        p.columna(X1, 44, CW, [
            ("h1", T("Crash events", "Pruebas de choque")),
            ("p", T("Cause a multi-car pile-up and rake in crash $ to unlock new cars.", "Provoca un accidente en cadena y gana dólares de choque para desbloquear coches.")),
            ("li", T("Hit as many vehicles as possible. Crash $ depend on how many you wreck and how badly; each vehicle has its own value.", "Golpea a todos los vehículos que puedas. Los dólares dependen de cuántos destroces y de cuánto daño; cada vehículo vale distinto.")),
            ("li", T("Each event has a Crashbreaker target that counts down with every wreck. Reach it and press {O} to blow up your car and catch a few more.", "Cada prueba tiene un objetivo de Rompechoques que baja con cada vehículo siniestrado. Al llegar, pulsa {O} para hacer estallar tu coche y arrastrar a unos cuantos más.")),
            ("li", T("Use the ramps to fly, then Aftertouch into the traffic or onto the pick-ups (next page).", "Usa las rampas para volar y dirígete con el Aftertouch al tráfico o a los objetos (página siguiente).")),
            ("li", T("After a Crashbreaker, use Aftertouch again to grab any pick-ups you missed.", "Tras el Rompechoques, usa otra vez el Aftertouch para coger los objetos que te falten.")),
        ])
    P.append(p_after)

    # 10 — objetos
    def p_objetos(p):
        p.columna(X0, 44, XW, [("h1", T("Crash pick-ups", "Objetos de las pruebas de choque"))])
        p.columna(X0, 108, CW, [
            ("icono", "ic_impulso.png", T("**Instant boost**: drive through it for instant speed.", "**Impulso instantáneo**: pasa por encima para ganar velocidad al momento."), 62),
            ("icono", "ic_dinero.png", T("**Cash bonus** (bronze, silver, gold): instant crash $.", "**Bonificación de dinero** (bronce, plata, oro): dólares de choque al momento."), 62),
            ("icono", "ic_x4.png", T("**x2 / x4 multipliers**: multiply your total.", "**Multiplicadores x2 / x4**: multiplican tu total."), 62),
        ])
        p.columna(X1, 108, CW, [
            ("icono", "ic_rompechoques.png", T("**Crashbreaker**: instant explosion around your car, and some more crash $.", "**Rompechoques**: explosión al instante alrededor de tu coche y algunos dólares más."), 62),
            ("icono", "ic_rompecorazones.png", T("**Heartbreaker**: avoid it! It cancels multipliers and halves your total.", "**Rompecorazones**: ¡evítalo! Anula los multiplicadores y reduce tu total a la mitad."), 62),
            ("icono", "ic_cambio.png", T("**Switch** (Double Impact only): swaps the scores with your rival.", "**Cambio** (solo Doble impacto): intercambia la puntuación con tu rival."), 62),
        ])
        p.columna(X0, 440, XW, [("nota", T("Multiplayer crash events: in Team Crush both players must collect the multipliers for them to count; in competitive crash events a Crashbreaker blows up the other player's car too.",
                                            "Choque multijugador: en Aplastar en equipo los dos jugadores tienen que coger los multiplicadores para que cuenten; en las pruebas de choque competitivas el Rompechoques también hace estallar el coche del otro jugador."))])
    P.append(p_objetos)

    # 11 — resultados + recompensas
    def p_result(p):
        p.columna(X0, 44, CW, [
            ("h1", T("Results", "Resultados")),
            ("p", T("After each World Tour event the results screens appear and your progress is autosaved. Reach the targets to unlock rewards.", "Tras cada prueba del Tour Mundial aparecen los resultados y tus avances se guardan solos. Alcanza los objetivos para desbloquear premios.")),
            ("li", T("CONTINUE to move on, or RETRY to try again.", "CONTINUAR para seguir o REINTENTAR para repetir.")),
            ("li", T("Press {O} on the first results screen for an action replay.", "Pulsa {O} en la primera pantalla de resultados para ver la repetición.")),
            ("li", T("**Global scores**: your total burnout points, takedowns and crash $. When a figure reaches its \"Win car at\" amount, a new car is unlocked.", "**Totales**: tus puntos de Burnout, takedowns y dólares de choque acumulados. Cuando una cifra llega a la indicada debajo, ganas un coche nuevo.")),
        ])
        p.columna(X1, 44, CW, [
            ("h1", T("Rewards", "Recompensas")),
            ("p", T("Open the rewards in DRIVER DETAILS. A greyed-out reward is not yet earned: highlight it to see how.", "Mira tus premios en DATOS DEL CONDUCTOR. Si un premio está en gris aún no lo tienes: ponte encima para ver cómo conseguirlo.")),
            ("tabla", [(T("TROPHIES", "TROFEOS"), T("Enough takedowns win a cabinet full of awards.", "Con suficientes takedowns llenarás la vitrina.")),
                       (T("GARAGE", "TU GARAJE"), T("New cars for racing and crashing.", "Coches nuevos para correr y chocar.")),
                       (T("SIGNATURE TAKEDOWNS", "TAKEDOWNS DISTINTIVOS"), T("Photo album of your unique takedowns.", "Álbum de fotos de tus takedowns únicos.")),
                       (T("SPECIAL EVENTS", "PRUEBAS ESPECIALES"), T("Postcards from the special events.", "Postales de las pruebas especiales.")),
                       (T("CRASH HEADLINES", "TITULARES DE CHOQUE"), T("Huge crash $ totals fill your scrapbook with news clippings.", "Las grandes cifras de choque llenan tu álbum de recortes de prensa."))], 160),
        ])
    P.append(p_result)

    # 12 — pausa + modos
    def p_modos(p):
        p.columna(X0, 44, CW, [
            ("h1", T("Pause menu", "Menú de pausa")),
            ("p", T("Press {START} to pause. The options depend on the event and include:", "Pulsa {START} para hacer una pausa. Las opciones dependen de la prueba e incluyen:")),
            ("tabla", [("AUDIO", T("Sound effects and radio volume; Crash FM's DJ on/off.", "Volumen de efectos y radio; DJ de Crash FM sí/no.")),
                       (T("CONTROLLER", "MANDO"), T("Vibration on/off (the Vita has no vibration).", "Vibración sí/no (la Vita no vibra).")),
                       (T("RESTART / RETIRE", "REINICIAR / RETIRARSE"), T("Start again or leave the event.", "Volver a empezar o dejar la prueba."))], 150),
            ("h1", T("Single event", "Prueba única")),
            ("tabla", [(T("RACE", "CARRERA"), T("Finish in the top three.", "Acaba entre los tres primeros.")),
                       (T("TIME ATTACK", "CONTRARRELOJ"), T("Beat the track record against the clock.", "Bate el récord de la pista.")),
                       (T("ROAD RAGE", "FURIA AL VOLANTE"), T("Beat the track takedown record.", "Bate el récord de takedowns.")),
                       (T("CRASH", "CHOQUE"), T("Beat the crash $ record.", "Bate el récord de dólares de choque."))], 150, 17),
        ])
        p.columna(X1, 44, CW, [
            ("h1", T("Game modes", "Modos de juego")),
            ("nota", T("Win World Tour events to unlock cars and events in Single Event and Multiplayer.", "Gana pruebas del Tour Mundial para desbloquear coches y pruebas en Prueba única y Multijugador.")),
            ("h2", T("Multiplayer", "Multijugador")),
            ("p", T("Besides Race and Road Rage:", "Además de Carrera y Furia al volante:")),
            ("tabla", [(T("TEAM CRUSH", "APLASTAR EN EQUIPO"), T("Team up for the biggest smash (2 players).", "En equipo, a por el mayor choque (2 jugadores).")),
                       (T("DOUBLE IMPACT", "DOBLE IMPACTO"), T("Who causes the most destruction? (2 players)", "¿Quién causa más destrucción? (2 jugadores)")),
                       (T("PARTY CRASH", "FESTIVAL DE CHOQUES"), T("2 to 8 players taking turns, solo or in teams of two.", "De 2 a 8 jugadores por turnos, solos o en parejas."))], 166, 17),
            ("nota", T("The PS Vita has a single controller: Party Crash is played by passing the console; the two-player split-screen modes need a second controller.", "La PS Vita tiene un solo mando: el Festival de choques se juega pasándose la consola; los modos a pantalla partida necesitan un segundo mando.")),
        ])
    P.append(p_modos)

    # 13 — datos del conductor + guardar
    def p_datos(p):
        p.columna(X0, 44, CW, [
            ("h1", T("Driver details", "Datos del conductor")),
            ("p", T("Choose DRIVER DETAILS in the Main menu, or press {TR} on the Crash Nav screen, to see your progress and records, check your rewards, save or load your profile, change the settings, watch the training movies and enjoy the extras.",
                    "Elige DATOS DEL CONDUCTOR en el menú principal, o pulsa {TR} en el Crash Nav, para ver tus avances y récords, revisar tus premios, guardar o cargar el perfil, cambiar los ajustes, ver los vídeos de entrenamiento y los extras.")),
            ("li", T("In SETTINGS press {X} to accept the changes or {O} to cancel.", "En AJUSTES pulsa {X} para aceptar los cambios o {O} para cancelar.")),
        ])
        p.columna(X1, 44, CW, [
            ("h1", T("Saving and loading", "Guardar y cargar")),
            ("p", T("Choose PROFILE in Driver Details to save, load, rename or create a profile and to turn autosave on or off.", "Elige PERFIL en Datos del conductor para guardar, cargar, renombrar o crear un perfil, y para activar o desactivar el autoguardado.")),
            ("h2", T("Saving", "Guardar")),
            ("li", T("With autosave ON your progress is saved automatically on the PS Vita memory card.", "Con el autoguardado activado tus avances se guardan solos en la tarjeta de memoria de la PS Vita.")),
            ("li", T("To save by hand: PROFILE, then SAVE PROFILE.", "Para guardar a mano: PERFIL y luego GUARDAR PERFIL.")),
            ("h2", T("Loading", "Cargar")),
            ("li", T("The game asks you to load a profile when it starts.", "El juego te pide cargar un perfil al arrancar.")),
            ("li", T("Later on: PROFILE, then LOAD PROFILE.", "Más tarde: PERFIL y luego CARGAR PERFIL.")),
        ])
    P.append(p_datos)

    # 14 — notas del port + créditos
    def p_port(p):
        p.columna(X0, 44, CW, [
            ("h1", T("PS Vita port notes", "Notas del port")),
            ("li", T("**Trophies**: 24 trophies and a platinum, based on your profile's progress. They stay on the console.", "**Trofeos**: 24 trofeos y un platino, según los avances de tu perfil. Se quedan en la consola.")),
            ("li", T("**Data**: game files, saves and logs live in ux0:data/burnout3.", "**Datos**: archivos del juego, partidas y registros están en ux0:data/burnout3.")),
            ("li", T("**Online**: Xbox Live features are disabled.", "**Online**: las funciones de Xbox Live están desactivadas.")),
        ])
        p.columna(X1, 44, CW, [
            ("h1", T("Credits", "Créditos")),
            ("p", T("Burnout 3: Takedown © 2004 Criterion Software Limited. Burnout and Takedown are trademarks of Criterion Software Limited. Electronic Arts, EA and EA GAMES are trademarks of Electronic Arts Inc. RenderWare is a registered trademark of Canon Inc. All other trademarks are the property of their respective owners.",
                    "Burnout 3: Takedown © 2004 Criterion Software Limited. Burnout y Takedown son marcas de Criterion Software Limited. Electronic Arts, EA y EA GAMES son marcas de Electronic Arts Inc. RenderWare es una marca registrada de Canon Inc. Las demás marcas pertenecen a sus respectivos propietarios.")),
            ("nota", T("This PS Vita version is an unofficial fan port, not made or endorsed by EA, Criterion or Sony. This manual is adapted from the original Xbox manual.",
                       "Esta versión para PS Vita es un port no oficial hecho por aficionados, sin relación con EA, Criterion ni Sony. Este manual es una adaptación del manual original de Xbox.")),
        ])
    P.append(p_port)
    return P


def generar(L, carpeta):
    os.makedirs(carpeta, exist_ok=True)
    for f in os.listdir(carpeta):
        if f.endswith(".png"): os.remove(os.path.join(carpeta, f))
    txt = ES if L == "es" else EN
    hojas = [portada(txt)]
    for i, fn in enumerate(paginas(L)):
        p = Pagina(i + 2, seed=7 if L == "es" else 3); print(f" {L} página {i + 2}"); fn(p); hojas.append(p.img)
    for i, im in enumerate(hojas):
        im.convert("RGB").quantize(colors=256, method=Image.Quantize.MEDIANCUT, dither=Image.Dither.FLOYDSTEINBERG).save(os.path.join(carpeta, f"{i + 1:03d}.png"), optimize=True)
    print(carpeta, len(hojas), "páginas")


if __name__ == "__main__":
    base = os.path.join(REPO, "src", "platform", "vita", "sce_sys", "manual")
    generar("en", base)
    generar("es", os.path.join(base, "03"))
