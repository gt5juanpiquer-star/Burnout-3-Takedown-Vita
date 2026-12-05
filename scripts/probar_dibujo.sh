#!/bin/bash
# probar_dibujo.sh FICHERO.self [etiqueta] — sube el binario, arranca la carrera, a los ~70 s pide una captura y dice si el dibujo es normal:
# (1) la captura se atiende, (2) el recuento de triángulos GL crece en cada línea "GL: tris" (si se congela, el dibujo falla), (3) FASES ms/30.
cd "$(dirname "$0")/.."
V=${VITA_IP:-192.168.1.141}; S=${1:?binario}; E=${2:-prueba}
for k in 1 2; do printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 3; done
for f in captura.on captura.ppm; do curl -s --max-time 8 -Q "DELE ux0:/data/burnout3/$f" ftp://$V:1337/ >/dev/null 2>&1; done
curl -s --max-time 900 -T "$S" ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin
scripts/reinicia_juego.sh 2>&1 | tail -1
for i in $(seq 1 130); do grep -aq 'HSM=567560' /tmp/vita_vivo.log && break; sleep 5; done
sleep 70; rm -f /tmp/captura.ppm
scripts/captura_vita.sh /tmp/cap_$E.png 2>&1 | tail -1
curl -s --max-time 10 ftp://$V:1337/ux0:/data/burnout3/ | grep -q "captura.on" && echo "CAPTURA: NO atendida" || echo "CAPTURA: atendida (/tmp/cap_$E.png)"
echo "triángulos GL por línea (debe crecer):"; grep -a "GL: tris GL" /tmp/vita_vivo.log | tail -6 | sed 's/.*fotograma \([0-9]*\) tri[^=]*=\([0-9]*\).*/  fotograma \1 triángulos \2/'
grep -a "FASES ms" /tmp/vita_vivo.log | tail -3 | sed 's/.*total=\([0-9]*\).*/  FASES total=\1/'
