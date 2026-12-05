#!/usr/bin/env python3
"""Genera icon0.png y las imágenes de LiveArea (PNG indexado de 8 bits, como exige
la Vita). Diseño propio y abstracto: no usa ningún arte del juego original."""
import os, struct, zlib

OUT = os.path.join(os.path.dirname(__file__), "..", "src", "platform", "vita", "sce_sys")
PALETTE = [(0x0F, 0x15, 0x1C), (0x17, 0x20, 0x2A), (0xF0, 0xB4, 0x5A), (0x6F, 0xA3, 0xFF), (0xE3, 0xE9, 0xEF)]

def png(path, w, h, pixel):
    raw = b"".join(b"\x00" + bytes(pixel(x, y, w, h) for x in range(w)) for y in range(h))
    def chunk(t, d): return struct.pack(">I", len(d)) + t + d + struct.pack(">I", zlib.crc32(t + d) & 0xFFFFFFFF)
    data = (b"\x89PNG\r\n\x1a\n" + chunk(b"IHDR", struct.pack(">IIBBBBB", w, h, 8, 3, 0, 0, 0))
            + chunk(b"PLTE", b"".join(bytes(c) for c in PALETTE))
            + chunk(b"IDAT", zlib.compress(raw, 9)) + chunk(b"IEND", b""))
    os.makedirs(os.path.dirname(path), exist_ok=True)
    open(path, "wb").write(data)

def design(x, y, w, h):
    # fondo oscuro, franja diagonal ámbar (asfalto + línea de velocidad) y rejilla azul tenue
    d = (x - y * w / h)
    if 0.30 * w < d + 0.2 * w < 0.40 * w: return 2
    if 0.44 * w < d + 0.2 * w < 0.47 * w: return 3
    if x % 16 == 0 or y % 16 == 0: return 1
    return 0

png(os.path.join(OUT, "icon0.png"), 128, 128, design)
png(os.path.join(OUT, "livearea/contents/bg.png"), 840, 500, design)
png(os.path.join(OUT, "livearea/contents/startup.png"), 280, 158, design)
with open(os.path.join(OUT, "livearea/contents/template.xml"), "w") as f:
    f.write('''<?xml version="1.0" encoding="utf-8"?>
<livearea style="a1" format-ver="01.00" content-rev="1">
  <livearea-background>
    <image>bg.png</image>
  </livearea-background>
  <gate>
    <startup-image>startup.png</startup-image>
  </gate>
</livearea>
''')
print("LiveArea generada en", os.path.normpath(OUT))
