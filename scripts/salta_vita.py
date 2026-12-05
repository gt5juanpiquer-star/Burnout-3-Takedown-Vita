#!/usr/bin/env python3
"""salta_vita.py A B [IP] — la Vita deja de dibujar los dibujos A..B-1 de cada fotograma (A=B=0: dibuja todo). Para bisecar qué dibujo pinta algo."""
import socket, sys
a, b = sys.argv[1], sys.argv[2]; ip = sys.argv[3] if len(sys.argv) > 3 else "192.168.1.141"
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM); s.settimeout(3)
s.sendto(("k %s %s" % (a, b)).encode(), (ip, 18195)); print(s.recvfrom(64)[0].decode())
