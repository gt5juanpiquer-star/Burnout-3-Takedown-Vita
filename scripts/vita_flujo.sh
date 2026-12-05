#!/bin/bash
# vita_flujo.sh — sube build/vita/b3boot.self a la Vita real, la lanza, espera a que acabe la intro, pulsa Start y Cruz con el mando virtual y deja capturas en /tmp/flujo_*.png
V=${VITA_IP:-192.168.1.141}; R=$(cd "$(dirname "$0")/.." && pwd)
printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 3
curl -s -Q "DELE ux0:/data/burnout3/boot.log" ftp://$V:1337/ >/dev/null 2>&1; curl -s -Q "DELE ux0:/data/burnout3/vigia.txt" ftp://$V:1337/ >/dev/null 2>&1; curl -s -Q "DELE ux0:/data/burnout3/pad.txt" ftp://$V:1337/ >/dev/null 2>&1
curl -s --max-time 280 -T $R/build/vita/b3boot.self ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin && echo subido
printf 'launch BRNV00003\n' | nc -w 3 $V 1338 >/dev/null
for i in $(seq 1 90); do sleep 5; curl -s --max-time 20 ftp://$V:1337/ux0:/data/burnout3/boot.log -o /tmp/vf_log.txt; grep -aq "XMV HLE: fin (17" /tmp/vf_log.txt && { echo "intro acabada ~$((i*5)) s"; break; }; done
sleep 15; $R/scripts/pad_vita.sh start 700; sleep 8; $R/scripts/captura_vita.sh /tmp/flujo_1.png
$R/scripts/pad_vita.sh cross 700; sleep ${1:-40}; $R/scripts/captura_vita.sh /tmp/flujo_2.png
curl -s --max-time 40 ftp://$V:1337/ux0:/data/burnout3/boot.log -o /tmp/vb.log
