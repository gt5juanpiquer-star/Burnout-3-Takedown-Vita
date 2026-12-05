#!/usr/bin/env python3
"""mac_ritmo.py [segundos=300] — ejecuta b3host (sin rasterizador: rápido) y escribe en /tmp/ritmo.txt la hora de cada vídeo XMV, cambio de estado HSM y cada 2000 fotogramas, y al final el código de salida; las últimas 60 líneas quedan en /tmp/ritmo_cola.txt."""
import subprocess, sys, time, re, os, threading
dur = int(sys.argv[1]) if len(sys.argv) > 1 else 300
t0 = time.time()
raiz = os.path.join(os.path.dirname(os.path.abspath(__file__)), "..")
p = subprocess.Popen(["build/host/b3host"], stdout=subprocess.PIPE, stderr=subprocess.STDOUT, cwd=raiz)
threading.Timer(dur, lambda: p.kill()).start()
sosp = open("/tmp/ritmo_sosp.txt", "w"); resto = 0
out = open("/tmp/ritmo.txt", "w"); last = None; cola = []; pg = None
for raw in p.stdout:
    l = raw.decode("utf-8", "replace"); cola.append(l); cola = cola[-60:]
    if "ESCRITURA SOSPECHOSA" in l or "TRAZA DEL HILO" in l: resto = 25
    if resto > 0: sosp.write(l); sosp.flush(); resto -= 1
    m = re.search(r"XMV HLE: (fin|/.*/(\w+\.xmv))", l); h = re.search(r"HSM=([0-9A-F]+)", l); s = re.search(r"SWAP #(\d+)", l)
    e = None; q = re.search(r"557E24=(\d)", l)
    global_pg = None
    if q and q.group(1) != pg:
        pg = q.group(1); out.write("%.0fs PAGINA=%s\n" % (time.time() - t0, pg))
    r = re.search(r"AUTO: (regla|poke)[^\n]*", l)
    if r: out.write("%.0fs %s\n" % (time.time() - t0, r.group(0)[:80]))
    if m: e = l.strip()[:100]
    elif h and h.group(1) != last: last = h.group(1); e = "HSM=" + last
    elif s and int(s.group(1)) % 2000 == 0: e = "SWAP " + s.group(1)
    if e: out.write("%.0fs %s\n" % (time.time() - t0, e)); out.flush()
p.wait()
out.write("EXIT rc=%s tras %.0fs\n" % (p.returncode, time.time() - t0)); out.close()
open("/tmp/ritmo_cola.txt", "w").write("".join(cola))
