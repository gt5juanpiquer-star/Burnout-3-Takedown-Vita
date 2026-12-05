#!/bin/bash
# crash_vita.sh — provoca un volcado del juego en marcha (volcar.on), lo baja y muestra la pila de cada hilo (analizar_core.py)
V=${VITA_IP:-192.168.1.141}; R=$(cd "$(dirname "$0")/.." && pwd)
: > /tmp/volcar.on; curl -s --max-time 10 -T /tmp/volcar.on ftp://$V:1337/ux0:/data/burnout3/volcar.on
sleep 20
N=$(curl -s --max-time 20 ftp://$V:1337/ux0:/data/ | grep -i "psp2dmp" | awk '{print $NF}' | sort -t- -k2 -n | tail -1)
echo "volcado: $N"
[ -n "$N" ] && curl -s --max-time 120 ftp://$V:1337/ux0:/data/$N -o /tmp/core.psp2dmp && python3 $R/scripts/analizar_core.py /tmp/core.psp2dmp
