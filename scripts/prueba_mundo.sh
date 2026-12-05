#!/bin/bash
# prueba_mundo.sh [N=5] — arranca N veces la carrera, salta la presentación (cross) y mira si el mundo se dibuja entero (PERFNV dibujos por 5 s: ≈30.000 bien, ≈12.000 mundo ausente).
# Imprime una línea por carrera y el recuento final. ~2,5 min por carrera.
cd "$(dirname "$0")/.."
N=${1:-5}; mal=0
for i in $(seq 1 $N); do
  scripts/reinicia_juego.sh >/dev/null 2>&1
  for k in $(seq 1 130); do grep -aq 'HSM=567560' /tmp/vita_vivo.log && break; sleep 5; done
  sleep 4; scripts/pad_vita.sh "cross" 400; sleep 22
  d=$(grep -a 'PERFNV' /tmp/vita_vivo.log | tail -2 | sed -E 's/.*dibujos=([0-9]+).*/\1/' | tr '\n' ' ')
  u=$(echo $d | awk '{print $NF}'); f=$(grep -a 'FASES ms' /tmp/vita_vivo.log | tail -1 | sed -E 's/.*total=([0-9]+).*/\1/')
  e=bien; [ "${u:-0}" -lt 20000 ] && { e=MAL; mal=$((mal+1)); }
  echo "carrera $i: dibujos/5s=$d total_ms/30=$f -> $e"
done
echo "MUNDO AUSENTE en $mal de $N"
