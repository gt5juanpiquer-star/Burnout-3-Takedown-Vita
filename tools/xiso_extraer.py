#!/usr/bin/env python3
"""xiso_extraer.py IMAGEN.iso [-l] [-o CARPETA] [RUTA…] — lector de solo lectura del sistema de ficheros XDVDFS (disco de Xbox).
  -l                 lista el directorio raíz (y subdirectorios con -r)
  RUTA…              extrae esos ficheros (p. ej. default.xbe) a CARPETA (por defecto ./xiso_out); no extrae nada más.
No modifica la imagen. Soporta imágenes XISO (volumen en 0) y de redump completo (volumen en 0xFD90000 / 0x18300000 / 0x1D26A8000)."""
import os, struct, sys
SECT = 2048
OFFS = (0, 0x0FD90000, 0x18300000, 0x1D26A8000)
def abre(ruta):
    f = open(ruta, "rb")
    for off in OFFS:
        f.seek(off + 32 * SECT)
        if f.read(20) == b"MICROSOFT*XBOX*MEDIA":
            f.seek(off + 32 * SECT + 20)
            raiz, tam = struct.unpack("<II", f.read(8))
            return f, off, raiz, tam
    raise SystemExit("No es una imagen XDVDFS reconocible")
def entradas(f, off, sector, tam):
    """Recorre el árbol binario de un directorio; devuelve (nombre, es_dir, sector, tamaño)."""
    datos = b""
    f.seek(off + sector * SECT); datos = f.read(tam)
    res = []
    def nodo(p):
        if p * 4 + 14 > len(datos): return
        izq, der, sec, tam_, attr, ln = struct.unpack_from("<HHIIBB", datos, p * 4)
        if izq == 0xFFFF and der == 0xFFFF and sec == 0xFFFFFFFF: return
        nombre = datos[p * 4 + 14: p * 4 + 14 + ln].decode("latin-1")
        res.append((nombre, bool(attr & 0x10), sec, tam_))
        if izq: nodo(izq)
        if der: nodo(der)
    nodo(0)
    return res
def busca(f, off, raiz, tam, ruta):
    sec, t = raiz, tam
    partes = [p for p in ruta.replace("\\", "/").split("/") if p]
    for i, p in enumerate(partes):
        for n, d, s, tt in entradas(f, off, sec, t):
            if n.lower() == p.lower():
                if i == len(partes) - 1: return n, d, s, tt
                sec, t = s, tt; break
        else: return None
    return None
if __name__ == "__main__":
    a = sys.argv[1:]; img = a[0]; lista = "-l" in a; out = "xiso_out"
    if "-o" in a: out = a[a.index("-o") + 1]
    rutas = [x for i, x in enumerate(a[1:], 1) if not x.startswith("-") and (a[i - 1] != "-o")]
    f, off, raiz, tam = abre(img)
    print("volumen en 0x%X, raíz sector %d, %d bytes" % (off, raiz, tam))
    if lista:
        for n, d, s, t in sorted(entradas(f, off, raiz, tam)): print("%s%-34s %12d bytes" % ("[D] " if d else "    ", n, t))
    os.makedirs(out, exist_ok=True)
    for r in rutas:
        e = busca(f, off, raiz, tam, r)
        if not e or e[1]: print("no encontrado:", r); continue
        f.seek(off + e[2] * SECT); datos = f.read(e[3])
        dst = os.path.join(out, os.path.basename(r)); open(dst, "wb").write(datos); print("extraído %s (%d bytes) -> %s" % (e[0], len(datos), dst))
