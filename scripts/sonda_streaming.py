#!/usr/bin/env python3
"""sonda_streaming.py [IP] — cada 15 s lee por UDP (puerto 18195, boot_shims_depura_red.c) el estado del cargador de streaming (0x3F9440) y del gestor (0x739F10); salida en /tmp/sonda.log."""
import socket, sys, time, struct
ip = sys.argv[1] if len(sys.argv) > 1 else "192.168.1.141"
s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM); s.settimeout(2)
def mem(a, n):
    try:
        s.sendto(("m %X %X" % (a, n)).encode(), (ip, 18195)); r = s.recvfrom(4096)[0].decode()
        b = bytes(int(x, 16) for x in r.split(":", 1)[1].split()); return struct.unpack("<%dI" % (len(b)//4), b[:len(b)//4*4])
    except Exception: return None
with open("/tmp/sonda.log", "a", buffering=1) as f:
    f.write("--- %s ---\n" % time.strftime("%H:%M:%S"))
    while True:
        g = mem(0x739F10, 0x20)
        if g:
            f.write("%s gestor@739F10: %s\n" % (time.strftime("%H:%M:%S"), " ".join("%X" % x for x in g)))
            vt = mem(g[0], 0x40)
            if vt: f.write("  vtabla@%X: %s\n" % (g[0], " ".join("%X" % x for x in vt)))
            o = mem(0x3F9440, 0x60)
            if o: f.write("  obj@3F9440: %s\n" % " ".join("%X" % x for x in o))
            sl = mem(0x3F9440 + 0x154, 0x50)
            if sl: f.write("  slots@+154: %s\n" % " ".join("%X" % x for x in sl))
            t = mem(0x739B64, 0x60)
            if t: f.write("  tabla@739B64: %s\n" % " ".join("%X" % x for x in t))
        time.sleep(15)
