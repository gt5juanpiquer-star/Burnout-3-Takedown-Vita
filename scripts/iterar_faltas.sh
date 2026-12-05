#!/bin/bash
# iterar_faltas.sh [N] — ciclo en la Vita real: compila, ejecuta el flujo hasta el menú; si el juego se para por una función sin decompilar ("FALTA fn_X" o "FALTA puntero 0xX"), la eleva (extra_fn + elevar_lib + cerrar_lib) y repite
cd "$(dirname "$0")/.."
EV="@567A98 start 700\n@567A58 start 700\n@567A78 cross 700\n@567A20 cross 700\n"
for i in $(seq 1 ${1:-4}); do
  rm -f build/vita/generated/tabla_fn.c
  cmake --build build/vita -j12 --target b3boot.self-self 2>&1 | grep -E "error|undefined" | head -3
  ./scripts/auto_vita.sh "$EV" 215 > /tmp/auto_out.txt 2>&1
  A=$(grep -a "FALTA fn_" /tmp/auto.log | head -1 | sed 's/.*FALTA fn_\([0-9A-F]*\).*/\1/')
  B=$(grep -a "FALTA puntero a función" /tmp/auto.log | head -1 | sed 's/.*0x\([0-9A-F]*\) .*/\1/')
  echo "iteración $i: fn=$A puntero=$B"
  X=${A:-$B}; [ -z "$X" ] && break
  python3 tools/decomp/extra_fn.py $X >/dev/null 2>&1; python3 tools/decomp/elevar_lib.py $X 2>&1 | tail -1; python3 tools/decomp/cerrar_lib.py 2>&1 | tail -1
done
