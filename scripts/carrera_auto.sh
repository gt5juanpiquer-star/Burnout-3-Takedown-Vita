#!/bin/bash
# carrera_auto.sh [segundos] [guion] — carrera desatendida en la Vita real: cierra el juego (destroy), sube el binario (sube.sh),
# deja el guion de pulsaciones (auto.txt; por defecto scripts/auto_single_race.txt: Single Player, sin World Tour), lanza y espera. Con CAPTURAS=1 guarda una
# captura cada 30 s en /tmp/c_<seg>.png. Necesita piloto_ia.on en la Vita para que la IA conduzca.
V=${VITA_IP:-192.168.1.141}; R=$(cd "$(dirname "$0")/.." && pwd); W=${1:-300}; G=${2:-$R/scripts/auto_single_race.txt}
printf 'destroy\n' | nc -w 3 $V 1338 >/dev/null; sleep 3
"$R/scripts/sube.sh" || exit 1
cp "$G" /tmp/auto.txt; curl -s --max-time 30 -T /tmp/auto.txt ftp://$V:1337/ux0:/data/burnout3/auto.txt
sleep 15; : > /tmp/vita_vivo.log
printf 'launch BRNV00003\n' | nc -w 3 $V 1338
T0=$(date +%s)
while [ $(( $(date +%s) - T0 )) -lt $W ]; do sleep ${PASO:-30}; [ "${CAPTURAS:-0}" = 1 ] && "$R/scripts/captura_vita.sh" /tmp/c_$(( $(date +%s) - T0 )).png >/dev/null 2>&1; done
grep -a "AUDIT" /tmp/vita_vivo.log | tail -1 | cut -c1-90
