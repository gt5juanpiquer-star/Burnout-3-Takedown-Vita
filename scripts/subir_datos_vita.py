#!/usr/bin/env python3
"""Sube carpetas del disco extraído a ux0:data/burnout3/ de la Vita por FTP (vitacompanion, puerto 1337), solo lo que falta.
Uso: subir_datos_vita.py IP origen_local:destino_remoto [...]   (p. ej. assets_extracted/B3TAKED0WN/sound:Sound)"""
import ftplib, os, sys
ip = sys.argv[1]
ftp = ftplib.FTP(); ftp.connect(ip, 1337, timeout=60); ftp.login()
def asegurar(ruta):
    partes = ruta.strip("/").split("/")
    cur = ""
    for p in partes:
        cur += "/" + p
        try: ftp.mkd(cur)
        except ftplib.error_perm: pass
def remoto_tam(ruta):
    try: return ftp.size(ruta)
    except Exception: return None
n = subidos = 0
for par in sys.argv[2:]:
    ori, dst = par.split(":")
    for dp, dn, fs in os.walk(ori):
        rel = os.path.relpath(dp, ori); rel = "" if rel == "." else rel
        rd = "ux0:/data/burnout3/" + dst + ("/" + rel if rel else "")
        try: ftp.cwd("/"); 
        except Exception: pass
        asegurar(rd)
        for f in fs:
            lp = os.path.join(dp, f); rp = rd + "/" + f; n += 1
            if remoto_tam(rp) == os.path.getsize(lp): continue
            with open(lp, "rb") as fh: ftp.storbinary("STOR " + rp, fh)
            subidos += 1; print("subido", rp, flush=True)
print("fin: %d ficheros vistos, %d subidos" % (n, subidos))
