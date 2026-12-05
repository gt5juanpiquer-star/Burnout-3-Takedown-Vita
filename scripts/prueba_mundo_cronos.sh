#!/bin/bash
# prueba_mundo_cronos.sh N DIR — como prueba_mundo.sh pero con cronos.on y guarda en DIR/carreraK_{bien|MAL}.txt el último bloque CRONOS
cd "$(dirname "$0")/.."; N=${1:-4}; D=${2:-/tmp/cron}; mkdir -p $D
: > /tmp/vacio; curl -s -T /tmp/vacio ftp://192.168.1.141:1337/ux0:/data/burnout3/cronos.on
for i in $(seq 1 $N); do
  scripts/reinicia_juego.sh >/dev/null 2>&1
  for k in $(seq 1 130); do grep -aq 'HSM=567560' /tmp/vita_vivo.log && break; sleep 5; done
  sleep 4; scripts/pad_vita.sh "cross" 400; sleep 40
  u=$(grep -a 'PERFNV' /tmp/vita_vivo.log | tail -1 | sed -E 's/.*dibujos=([0-9]+).*/\1/')
  e=bien; [ "${u:-0}" -lt 20000 ] && e=MAL
  cp /tmp/vita_vivo.log $D/carrera${i}_$e.log; grep -a "CRONOS\|FASES ms\|PERFNV" /tmp/vita_vivo.log | tail -12 > $D/carrera${i}_$e.txt
  echo "carrera $i: dibujos=$u -> $e"
done
curl -s -Q "DELE ux0:/data/burnout3/cronos.on" ftp://192.168.1.141:1337/ >/dev/null 2>&1
echo FIN
