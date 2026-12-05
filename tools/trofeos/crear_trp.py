#!/usr/bin/env python3
"""crear_trp.py [SALIDA] — genera el paquete de trofeos TROPHY.TRP de la Vita (sin cifrar, para usar con el complemento NoTrpDrm).

Formato (comprobado con paquetes de otros ports): cabecera de 0x40 bytes en big endian
  magic 0xDCA24D00, versión 2, tamaño total (u64), número de entradas, tamaño de entrada (64), 0, SHA-1 del fichero
  (calculado con su propio hueco a cero, en 0x1C)
y entradas de 64 bytes: nombre (32), desplazamiento (u64), tamaño (u64), 0, 0. Datos alineados a 16.
Ficheros: TROPCONF.SFM (estructura), TROP.SFM (textos por defecto, en español), TROP_01.SFM (inglés),
ICON0.PNG (320x176) y TROPnnn.PNG (240x240).

La lista de trofeos y sus condiciones vive en TROFEOS (abajo) y en src/platform/vita/trofeos.c (mismo orden de id).
"""
import hashlib, io, os, struct, sys
from PIL import Image, ImageDraw, ImageFilter

R = os.path.dirname(os.path.dirname(os.path.dirname(os.path.abspath(__file__))))
COMM = "BRNV00003_00"
TITULO = "Burnout 3: Takedown"
DETALLE_ES = "Trofeos del port de Burnout 3: Takedown a PS Vita."
DETALLE_EN = "Trophies for the PS Vita port of Burnout 3: Takedown."

# id, tipo (P/G/S/B), nombre es, detalle es, nombre en, detalle en
TROFEOS = [
    (0, "P", "Leyenda del asfalto", "Consigue todos los demás trofeos.", "Road Legend", "Earn every other trophy."),
    (1, "B", "Primer golpe", "Consigue tu primer takedown.", "First Hit", "Get your first takedown."),
    (2, "B", "Cazador", "Acumula 50 takedowns.", "Hunter", "Get 50 takedowns in total."),
    (3, "S", "Depredador", "Acumula 250 takedowns.", "Predator", "Get 250 takedowns in total."),
    (4, "G", "Rey de los takedowns", "Acumula 1000 takedowns.", "Takedown King", "Get 1000 takedowns in total."),
    (5, "B", "Con firma", "Consigue tu primer Signature Takedown.", "Signed", "Get your first Signature Takedown."),
    (6, "S", "Autógrafos", "Consigue 10 Signature Takedowns.", "Autographs", "Get 10 Signature Takedowns."),
    (7, "G", "Colección de firmas", "Consigue los 20 Signature Takedowns.", "Signature Collection", "Get all 20 Signature Takedowns."),
    (8, "B", "Primera prueba", "Completa tu primera prueba.", "First Event", "Complete your first event."),
    (9, "B", "En racha", "Completa 25 pruebas.", "On a Roll", "Complete 25 events."),
    (10, "S", "Veterano", "Completa 75 pruebas.", "Veteran", "Complete 75 events."),
    (11, "G", "Vuelta al mundo", "Completa las 173 pruebas.", "Around the World", "Complete all 173 events."),
    (12, "B", "Garaje en marcha", "Consigue 20 coches.", "Garage Started", "Unlock 20 cars."),
    (13, "S", "Coleccionista", "Consigue 40 coches.", "Collector", "Unlock 40 cars."),
    (14, "G", "Garaje completo", "Consigue los 67 coches.", "Full Garage", "Unlock all 67 cars."),
    (15, "B", "Siniestro total", "Acumula 1.000.000 $ de daños en choques.", "Total Loss", "Cause $1,000,000 of crash damage in total."),
    (16, "S", "Catástrofe", "Acumula 10.000.000 $ de daños en choques.", "Catastrophe", "Cause $10,000,000 of crash damage in total."),
    (17, "B", "Puntos Burnout", "Acumula 100.000 Burnout Points.", "Burnout Points", "Earn 100,000 Burnout Points."),
    (18, "S", "Sin frenos", "Acumula 1.000.000 de Burnout Points.", "No Brakes", "Earn 1,000,000 Burnout Points."),
    (19, "B", "Evento especial", "Gana tu primer evento especial.", "Special Event", "Win your first special event."),
    (20, "G", "Todos los especiales", "Gana los 10 eventos especiales.", "All the Specials", "Win all 10 special events."),
    (21, "B", "En portada", "Consigue tu primer Crash Headline.", "Front Page", "Earn your first Crash Headline."),
    (22, "G", "Titulares", "Consigue los 10 Crash Headlines.", "Headlines", "Earn all 10 Crash Headlines."),
    (23, "S", "A medio camino", "Llega al 50 % del juego completado.", "Halfway There", "Reach 50% game completion."),
    (24, "G", "Completo", "Llega al 100 % del juego completado.", "Complete", "Reach 100% game completion."),
]

COLOR = {"P": (150, 190, 225), "G": (222, 180, 60), "S": (175, 180, 190), "B": (190, 115, 60)}
FIRMA = "<!--Sce-Np-Trophy-Signature: " + "x" * 320 + "-->\n"     # NoTrpDrm no comprueba la firma, pero el sistema exige 320 caracteres (con 344: NP-6185-0)


def esc(t):
    return t.replace("&", "&amp;").replace("<", "&lt;").replace(">", "&gt;").replace('"', "&quot;")


def cabecera_xml():
    return (FIRMA + '<trophyconf version="1.1" platform="psp2" policy="large">\n'
            f" <npcommid>{COMM}</npcommid>\n <trophyset-version>01.00</trophyset-version>\n"
            ' <parental-level license-area="default">0</parental-level>\n')


def tropconf():
    s = cabecera_xml()
    for i, t, *_ in TROFEOS:
        s += f' <trophy id="{i:03d}" hidden="no" ttype="{t}" pid="{"-1" if t == "P" else "000"}"/>\n'
    return (s + "</trophyconf>\n").encode()


def trop(ingles):
    s = cabecera_xml() + f" <title-name>{esc(TITULO)}</title-name>\n <title-detail>{esc(DETALLE_EN if ingles else DETALLE_ES)}</title-detail>\n"
    for i, t, ne, de, ni, di in TROFEOS:
        pid = "-1" if t == "P" else "000"
        n, d = (ni, di) if ingles else (ne, de)
        s += f' <trophy id="{i:03d}" hidden="no" ttype="{t}" pid="{pid}">\n  <name>{esc(n)}</name>\n  <detail>{esc(d)}</detail>\n </trophy>\n'
    return (s + "</trophyconf>\n").encode()


def png(im):
    b = io.BytesIO(); im.save(b, "PNG", optimize=True); return b.getvalue()


def icono(logo, tipo):
    """icono 240x240: el logo del juego sobre un fondo oscuro con el aro del color del trofeo"""
    c = COLOR[tipo]
    im = Image.new("RGB", (240, 240), (18, 22, 30)); d = ImageDraw.Draw(im)
    for r in range(118, 0, -2):      # degradado radial suave
        k = r / 118.0; d.ellipse((120 - r, 120 - r, 120 + r, 120 + r), fill=tuple(int(18 + (v * 0.35 - 18) * (1 - k)) for v in c))
    d.ellipse((6, 6, 234, 234), outline=c, width=10)
    k = 180 / max(logo.size); l = logo.resize((int(logo.width * k), int(logo.height * k)), Image.LANCZOS)
    im.paste(l, ((240 - l.width) // 2, (240 - l.height) // 2), l)
    return png(im)


def main():
    sal = sys.argv[1] if len(sys.argv) > 1 else os.path.join(R, "src", "platform", "vita", "sce_sys", "trophy", COMM, "TROPHY.TRP")
    logo = Image.open(os.path.join(R, "src", "platform", "vita", "sce_sys", "icon0.png")).convert("RGBA")
    px = logo.load()      # el fondo blanco del icono se vuelve transparente (borde suave)
    for y in range(logo.height):
        for x in range(logo.width):
            r, g, b, a = px[x, y]; m = min(r, g, b)
            if m > 200: px[x, y] = (r, g, b, int(a * max(0, 255 - m) / 55))
    logo = logo.crop(logo.getbbox())
    ic0 = Image.new("RGB", (320, 176), (18, 22, 30)); k = 150 / max(logo.size); l = logo.resize((int(logo.width * k), int(logo.height * k)), Image.LANCZOS)
    ic0.paste(l, ((320 - l.width) // 2, (176 - l.height) // 2), l)
    ent = [("TROPCONF.SFM", tropconf()), ("TROP.SFM", trop(False)), ("TROP_01.SFM", trop(True)), ("ICON0.PNG", png(ic0))]
    ent += [(f"TROP{i:03d}.PNG", icono(logo, t)) for i, t, *_ in TROFEOS]
    off = 0x40 + 64 * len(ent); tabla = b""; datos = b""
    for n, b in ent:
        tabla += n.encode().ljust(32, b"\0") + struct.pack(">QQII", off + len(datos), len(b), 0, 0) + bytes(8)
        datos += b + bytes((-len(b)) % 16)
    tot = off + len(datos)
    cab = bytearray(struct.pack(">IIQIII", 0xDCA24D00, 2, tot, len(ent), 64, 0).ljust(0x40, b"\0"))
    f = bytearray(cab + tabla + datos)
    f[0x1C:0x30] = hashlib.sha1(f).digest()
    os.makedirs(os.path.dirname(sal), exist_ok=True)
    open(sal, "wb").write(f)
    print(f"{sal}: {len(TROFEOS)} trofeos, {len(ent)} ficheros, {tot} bytes")


if __name__ == "__main__":
    main()
