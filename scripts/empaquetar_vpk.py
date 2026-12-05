#!/usr/bin/env python3
"""empaquetar_vpk.py [SALIDA.vpk] — empaqueta el VPK de instalación con el identificador BRNV00003 (la app de siempre en la Vita): el ejecutable actual (build/vita/b3boot.self), el param.sfo
con sus ajustes de memoria (src/platform/vita/sce_sys/param_BRNV00003.sfo) las imágenes y la plantilla del LiveArea, el paquete de trofeos y, si existe, el manual digital
(src/platform/vita/sce_sys/manual: NNN.png en inglés y 03/NNN.png en español, generado con tools/manual/crear_manual.py) y
src/platform/vita/defecto (banderas estables, ajustes, imagen de carga y vídeo de apertura que el juego copia a ux0:data/burnout3 en el primer arranque). (El objetivo de CMake b3boot.vpk usa BRNV00004: no sirve.)"""
import os, sys, zipfile
R = os.path.abspath(os.path.join(os.path.dirname(__file__), ".."))
S = os.path.join(R, "src", "platform", "vita", "sce_sys")
out = sys.argv[1] if len(sys.argv) > 1 else "/tmp/Burnout3_BRNV00003.vpk"
z = zipfile.ZipFile(out, "w", zipfile.ZIP_DEFLATED)
z.write(os.path.join(R, "build", "vita", "b3boot.self"), "eboot.bin")
z.write(os.path.join(S, "param_BRNV00003.sfo"), "sce_sys/param.sfo")
z.write(os.path.join(S, "icon0.png"), "sce_sys/icon0.png")
for f in ("bg.png", "startup.png", "template.xml"):
    z.write(os.path.join(S, "livearea", "contents", f), "sce_sys/livearea/contents/" + f)
z.write(os.path.join(S, "trophy", "BRNV00003_00", "TROPHY.TRP"), "sce_sys/trophy/BRNV00003_00/TROPHY.TRP")      # trofeos (tools/trofeos/crear_trp.py)
man = os.path.join(S, "manual")
if os.path.isdir(man):      # el sistema muestra la carpeta del idioma de la consola (01 inglés EE. UU., 03 español...) y si no existe la raíz
    n = 0
    for d, _, fs in os.walk(man):
        for f in sorted(fs):
            if f.endswith(".png"): z.write(os.path.join(d, f), "sce_sys/manual/" + os.path.relpath(os.path.join(d, f), man)); n += 1
    print("manual:", n, "páginas")
dfe = os.path.join(R, "src", "platform", "vita", "defecto")      # ajustes del primer arranque: el juego copia a ux0:data/burnout3 los que falten (boot_main.c)
nd = 0
for d, _, fs in os.walk(dfe):      # con subcarpetas: shader_cache/v2 (caché de shaders compilados de vitaGL; sin ella la primera carrera da tirones)
    for f in sorted(fs):
        if f.startswith("."): continue
        z.write(os.path.join(d, f), "defecto/" + os.path.relpath(os.path.join(d, f), dfe), zipfile.ZIP_STORED if f.endswith((".mp4", ".rgba")) else zipfile.ZIP_DEFLATED); nd += 1
print("defecto:", nd, "ficheros")
lic = os.path.join(R, "src", "platform", "vita", "licencias")      # (5-dic) avisos y licencias de vitaGL, vitaShaRK y FFmpeg (LGPL): obligatorios al distribuir el ejecutable
for f in sorted(os.listdir(lic)):
    if f.endswith(".txt"): z.write(os.path.join(lic, f), "licenses/" + f)
z.close(); print(out, os.path.getsize(out), "bytes")
