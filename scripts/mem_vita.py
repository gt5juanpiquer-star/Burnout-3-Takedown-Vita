#!/usr/bin/env python3
"""mem_vita.py DIR_HEX [LEN_HEX=40] [IP=192.168.1.141] — lee memoria del juego (direcciones Xbox) en la Vita en marcha; usa el puerto de log_host.txt + 1."""
import socket, sys
d = sys.argv[1]; n = sys.argv[2] if len(sys.argv) > 2 else "40"; ip = sys.argv[3] if len(sys.argv) > 3 else "192.168.1.141"
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM); s.settimeout(3)
s.sendto(("m %s %s" % (d, n)).encode(), (ip, 18195))
print(s.recvfrom(2048)[0].decode())
