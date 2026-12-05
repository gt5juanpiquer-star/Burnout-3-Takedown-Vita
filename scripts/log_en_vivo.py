#!/usr/bin/env python3
"""log_en_vivo.py [puerto] — escucha el log UDP del juego en la Vita (boot_log) y lo guarda en /tmp/vita_vivo.log; el puerto debe ser el de ux0:data/burnout3/log_host.txt (18194)."""
import socket, sys, time
puerto = int(sys.argv[1]) if len(sys.argv) > 1 else 18194
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
s.bind(("0.0.0.0", puerto))
with open("/tmp/vita_vivo.log", "a", buffering=1) as f:
    f.write("--- %s ---\n" % time.strftime("%H:%M:%S"))
    while True:
        d, _ = s.recvfrom(2048)
        f.write(d.decode("latin1"))
