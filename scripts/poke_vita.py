#!/usr/bin/env python3
"""poke_vita.py DIR_HEX VAL_HEX [ANCHO=1|4] [IP] — escribe en la memoria del juego (direcciones Xbox) de la Vita en marcha (canal UDP 18195)."""
import socket, sys
d, v = sys.argv[1], sys.argv[2]; w = sys.argv[3] if len(sys.argv) > 3 else "1"; ip = sys.argv[4] if len(sys.argv) > 4 else "192.168.1.141"
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM); s.settimeout(3)
s.sendto(("w %s %s %s" % (d, v, w)).encode(), (ip, 18195))
print(s.recvfrom(64)[0].decode())
