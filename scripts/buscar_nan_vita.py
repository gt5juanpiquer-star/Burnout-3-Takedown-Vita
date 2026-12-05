#!/usr/bin/env python3
"""buscar_nan_vita.py INI_HEX FIN_HEX [IP] — recorre la memoria del juego en la Vita (canal UDP de boot_shims_depura_red.c) y lista las palabras que son NaN silencioso o infinito de coma flotante; resumen por bloques de 4 KB."""
import socket, sys, struct, collections
ini = int(sys.argv[1], 16); fin = int(sys.argv[2], 16); ip = sys.argv[3] if len(sys.argv) > 3 else "192.168.1.141"
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM); s.settimeout(0.5)
bloques = collections.Counter(); ej = {}
a = ini; fallos = 0
while a < fin:
    s.sendto(("m %X 100" % a).encode(), (ip, 18195))
    try:
        r = s.recvfrom(4096)[0].decode(); b = bytes(int(x, 16) for x in r.split(":", 1)[1].split())
    except Exception:
        fallos += 1
        if fallos > 50: print("sin respuesta, paro en %X" % a); break
        continue
    for i, w in enumerate(struct.unpack("<%dI" % (len(b) // 4), b)):
        if w in (0x7FC00000, 0xFFC00000, 0x7F800000, 0xFF800000):   # NaN silencioso de x86 (0xFFC00000) / ARM (0x7FC00000) e infinitos
            d = a + 4 * i; bloques[d & ~0xFFF] += 1; ej.setdefault(d & ~0xFFF, (d, w))
    a += 0x100
for k, v in sorted(bloques.items()): print("%X: %d  ej [%X]=%08X" % (k, v, ej[k][0], ej[k][1]))
print("bloques con NaN/Inf: %d" % len(bloques))
