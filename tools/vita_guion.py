#!/usr/bin/env python3
"""Recorre la app en la Vita real con vitacompanion, reaccionando al log UDP.
Guion: lista de pasos (esperar_texto | None, orden de vitacompanion, pausa_s)."""
import socket, sys, time, threading

VITA = sys.argv[1] if len(sys.argv) > 1 else "192.168.1.160"
LOG = open(sys.argv[2] if len(sys.argv) > 2 else "build/vita-real.log", "w")
lineas = []
def escucha():
    s = socket.socket(socket.AF_INET, socket.SOCK_DGRAM)
    s.bind(("0.0.0.0", 18194)); s.settimeout(0.5)
    while not fin:
        try:
            d = s.recv(4096).decode(errors="replace")
        except socket.timeout:
            continue
        for l in d.splitlines():
            lineas.append(l); LOG.write(l + "\n"); LOG.flush()
def orden(o):
    c = socket.create_connection((VITA, 1338), timeout=5); c.sendall((o + "\n").encode())
    try: r = c.recv(4096).decode(errors="replace").strip()
    except socket.timeout: r = ""
    c.close(); return r
def espera(txt, t=20):
    t0 = time.time(); n0 = 0
    while time.time() - t0 < t:
        if any(txt in l for l in lineas): return True
        time.sleep(0.1)
    print("  (no llegó: %s)" % txt); return False
def pulsa(b, ms=150): orden("press %s; wait %dms; release %s" % (b, ms, b))

fin = False
threading.Thread(target=escucha, daemon=True).start()
orden("quit BRNV00003"); time.sleep(1)
print(orden("launch BRNV00003"))
PASOS = [
    ("dibujada titulo", "start"),
    ("dibujada menu principal", "down"), (None, "down"), (None, "cross"),
    ("pantalla", None),
]
espera("dibujada titulo", 40); time.sleep(0.5); pulsa("start")
espera("dibujada menu principal"); time.sleep(1.0)
for b in ("down", "down"):
    pulsa("down"); time.sleep(0.8)
pulsa("cross"); time.sleep(2)
print("  tras 2 abajo + X:", [l for l in lineas if "opcion" in l or "pantalla" in l][-3:])
# en Vita3K: O vuelve, arriba, X = SINGLE EVENT
pulsa("circle"); time.sleep(1.5); pulsa("up"); time.sleep(0.8); pulsa("cross")
espera("dibujada empezar carrera", 10); time.sleep(0.5); pulsa("cross")
if espera("primer fotograma dibujado", 60):
    # ✕ acelera (la "r" de vitacompanion no es el gatillo R de la Vita); cruceta para girar
    orden("press cross"); time.sleep(4)
    orden("press right"); time.sleep(0.7); orden("release right"); time.sleep(1)
    orden("press left"); time.sleep(0.7); orden("release left"); time.sleep(2)
    orden("release cross")
    pulsa("triangle"); time.sleep(2); pulsa("start"); time.sleep(1.5); pulsa("circle")
    espera("pantalla menu principal", 15); time.sleep(1)
orden("press select; press start; wait 400ms; release all")
espera("Frontend: fin", 15); time.sleep(3)
fin = True
print("\n".join(l for l in lineas if "Autotest" not in l)[-3500:])
