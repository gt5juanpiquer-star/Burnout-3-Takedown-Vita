#!/bin/bash
# mac_iterar_faltas.sh [N=6] — ciclo en el Mac: ejecuta el recorrido (auto.txt), si el juego se para por una función sin elevar ("FALTA puntero a función 0x…" o "FALTA fn_…") la eleva, recompila el host y repite
cd "$(dirname "$0")/.."
D="$HOME/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3"
for i in $(seq 1 ${1:-6}); do
  pkill -9 b3host; : > "$D/boot.log"; rm -f /tmp/rc_it.txt
  ( python3 scripts/mac_ritmo.py 170 >/dev/null 2>&1; echo fin > /tmp/rc_it.txt ) &
  while [ ! -f /tmp/rc_it.txt ]; do sleep 3; grep -aq "parada en" "$D/boot.log" && pkill -9 b3host; done
  A=$(grep -a "FALTA puntero a función" "$D/boot.log" | head -1 | sed 's/.*0x\([0-9A-F]*\) .*/\1/')
  B=$(grep -a "FALTA fn_" "$D/boot.log" | head -1 | sed 's/.*FALTA fn_\([0-9A-F]*\).*/\1/')
  X=${A:-$B}
  echo "iteración $i: falta=$X"
  [ -z "$X" ] && break
  X=$(printf '%08X' $((16#$X)))
  python3 tools/decomp/extra_fn.py $X >/dev/null 2>&1; LIFT_X87_LAX=1 python3 tools/decomp/elevar_lib.py $X 2>&1 | tail -1; python3 tools/decomp/cerrar_lib.py >/dev/null 2>&1; python3 tools/decomp/gen_adapt_this.py . >/dev/null
  python3 tools/host/build.py -j4 2>&1 | tail -1
done
