#!/bin/bash
# toma_linea_tiempo.sh FICHERO.self [segundos=110] — sube el binario, activa linea_tiempo.on + censo.on, arranca la carrera, espera y deja el registro en /tmp/lt_<etiqueta>.log.
# Quita siempre los dos ficheros de diagnóstico al terminar. Después: python3 scripts/analiza_linea_tiempo.py /tmp/lt_<etiqueta>.log
cd "$(dirname "$0")/.."
V=${VITA_IP:-192.168.1.141}; S=${1:?binario}; T=${2:-110}; ET=${3:-lt}
for k in 1 2; do printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 3; done
curl -s --max-time 900 -T "$S" ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin
: > /tmp/x.on; for f in linea_tiempo.on censo.on; do curl -s --max-time 10 -T /tmp/x.on ftp://$V:1337/ux0:/data/burnout3/$f; done
scripts/reinicia_juego.sh 2>&1 | tail -1
for i in $(seq 1 130); do grep -aq 'HSM=567560' /tmp/vita_vivo.log && break; sleep 5; done
sleep "$T"; cp /tmp/vita_vivo.log /tmp/lt_$ET.log
for f in linea_tiempo.on censo.on; do curl -s --max-time 8 -Q "DELE ux0:/data/burnout3/$f" ftp://$V:1337/ >/dev/null 2>&1; done
echo "EVT líneas: $(grep -a -c '^EVT ' /tmp/lt_$ET.log) -> /tmp/lt_$ET.log"
