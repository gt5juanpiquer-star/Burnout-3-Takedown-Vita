#!/bin/bash
# volcar_en_muerte.sh — lanza el flujo automático hasta el diálogo de perfil y, en cuanto aparece "F63870 hijo 5502F0" en boot.log (cierre de página), fuerza un volcado (volcar.on) y analiza las pilas
V=${VITA_IP:-192.168.1.141}; R=$(cd "$(dirname "$0")/.." && pwd)
(cd $R && ./scripts/auto_vita.sh "@567A98 start 700\n@567A58 start 700\n@567A78 cross 700\n@567A20 cross 700\n" 160 > /tmp/auto_out.txt 2>&1) &
sleep 90
for i in $(seq 1 60); do
  curl -s --max-time 15 ftp://$V:1337/ux0:/data/burnout3/boot.log -o /tmp/bl.txt
  grep -aq "F63870 hijo 5502F0" /tmp/bl.txt && break
  sleep 4
done
echo "cierre detectado tras $i sondeos"; sleep 3
$R/scripts/crash_vita.sh
wait
