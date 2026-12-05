#!/bin/bash
# toma_censo_escenas.sh FICHERO.self [segundos_tras_carrera=90] [etiqueta] — sube el binario con contadores (B3_CONTAR=ON), activa censo.on y diagnostico.on (este último hace el volcado MFUN) y el piloto automático (auto_carrera.txt como auto.txt),
# arranca y deja el registro en /tmp/censo_<etiqueta>.log. Quita censo.on al terminar y restaura el auto.txt anterior.
cd "$(dirname "$0")/.."
V=${VITA_IP:-192.168.1.141}; S=${1:?binario}; T=${2:-90}; ET=${3:-escenas}
for k in 1 2; do printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 3; done
curl -s --max-time 20 ftp://$V:1337/ux0:/data/burnout3/auto.txt -o /tmp/auto_vita_orig.txt
curl -s --max-time 900 -T "$S" ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin
curl -s --max-time 10 -T scripts/auto_carrera.txt ftp://$V:1337/ux0:/data/burnout3/auto.txt
: > /tmp/x.on; for f in muestreo.on; do curl -s --max-time 10 -T /tmp/x.on ftp://$V:1337/ux0:/data/burnout3/$f; done
scripts/reinicia_juego.sh 2>&1 | tail -1
for i in $(seq 1 150); do grep -aq 'HSM=567560' /tmp/vita_vivo.log && break; sleep 5; done
sleep "$T"; cp /tmp/vita_vivo.log /tmp/censo_$ET.log
for f in muestreo.on; do curl -s --max-time 8 -Q "DELE ux0:/data/burnout3/$f" ftp://$V:1337/ >/dev/null 2>&1; done
[ -s /tmp/auto_vita_orig.txt ] && curl -s --max-time 10 -T /tmp/auto_vita_orig.txt ftp://$V:1337/ux0:/data/burnout3/auto.txt
echo "MFUN líneas: $(grep -a -c '^MFUN ' /tmp/censo_$ET.log); escenas HSM vistas: $(grep -a 'MHSM' /tmp/censo_$ET.log | awk '{print $NF, $(NF-2)}' | sort -u | tr '\n' ' ')"
