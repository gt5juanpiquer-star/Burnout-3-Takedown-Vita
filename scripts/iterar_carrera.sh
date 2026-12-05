#!/bin/bash
# iterar_carrera.sh [N] — ciclo en la Vita real con el piloto automático de la carrera (scripts/auto_carrera.txt): compila, corre; si el juego se para por una función sin decompilar ("FALTA puntero a función 0xX"), la eleva (extra_fn + elevar_lib + cerrar_lib) y repite. Resumen en /tmp/iter.log
cd "$(dirname "$0")/.."
for i in $(seq 1 ${1:-6}); do
  make -C build/vita -j10 b3boot.self-self 2>&1 | grep -E " error |undefined" | head -3
  rm -f /tmp/a_*.png /tmp/auto.log
  scripts/auto_vita.sh "$(cat scripts/auto_carrera.txt)" ${2:-540} > /tmp/auto_out.txt 2>&1
  B=$(grep -a "FALTA puntero a función 0x" /tmp/auto.log | head -1 | sed 's/.*función 0x\([0-9A-F]*\) .*/\1/' | sed 's/^0*//')
  L=$(grep -a "LATIDO" /tmp/auto.log | tail -1 | cut -c1-60)
  echo "iteración $i: puntero=${B:-ninguno} | $L" >> /tmp/iter.log
  cp /tmp/auto.log /tmp/auto_iter_$i.log
  [ -z "$B" ] && break
  python3 tools/decomp/extra_fn.py $B >/dev/null 2>&1; python3 tools/decomp/elevar_lib.py $B 2>&1 | tail -1 >> /tmp/iter.log; python3 tools/decomp/cerrar_lib.py 2>&1 | tail -1 >> /tmp/iter.log
done
echo "fin" >> /tmp/iter.log
