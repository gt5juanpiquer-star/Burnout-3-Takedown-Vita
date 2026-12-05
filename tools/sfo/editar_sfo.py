#!/usr/bin/env python3
"""editar_sfo.py FICHERO.sfo [CLAVE=valor ...] [-CLAVE ...] — lee un param.sfo, cambia o añade claves de texto (CLAVE=valor),
quita claves (-CLAVE) y lo vuelve a escribir con el mismo formato (claves ordenadas, datos alineados a 4). Sin argumentos lo lista."""
import struct, sys


def leer(d):
    m, v, kt, dt, n = struct.unpack("<IIIII", d[:20]); e = []
    for i in range(n):
        ko, fmt, ln, mx, do = struct.unpack("<HHIII", d[20 + 16 * i:36 + 16 * i])
        k = d[kt + ko:d.index(b"\0", kt + ko)].decode()
        e.append([k, fmt, d[dt + do:dt + do + ln], mx])
    return v, e


def escribir(v, e):
    e = sorted(e, key=lambda x: x[0]); kt = b""; dt = b""; idx = b""
    for k, fmt, val, mx in e:
        idx += struct.pack("<HHIII", len(kt), fmt, len(val), mx, len(dt))
        kt += k.encode() + b"\0"; dt += val.ljust(mx, b"\0")
    kt += b"\0" * ((-len(kt)) % 4)
    ko = 20 + len(idx); do = ko + len(kt)
    return struct.pack("<IIIII", 0x46535000, v, ko, do, len(e)) + idx + kt + dt


f = sys.argv[1]; v, e = leer(open(f, "rb").read())
for a in sys.argv[2:]:
    if a.startswith("-"): e = [x for x in e if x[0] != a[1:]]; continue
    k, val = a.split("=", 1); b = val.encode() + b"\0"
    mx = {"TITLE": 128, "STITLE": 52}.get(k, (len(b) + 3) // 4 * 4)
    for x in e:
        if x[0] == k: x[1:] = [0x204, b, max(x[3], mx, (len(b) + 3) // 4 * 4)]; break
    else: e.append([k, 0x204, b, max(mx, (len(b) + 3) // 4 * 4)])
if len(sys.argv) > 2: open(f, "wb").write(escribir(v, e))
for k, fmt, val, mx in sorted(e):
    print(k, val.rstrip(b"\0").decode(errors="replace") if fmt != 0x404 else hex(struct.unpack("<I", val)[0]), f"({len(val)}/{mx})")
