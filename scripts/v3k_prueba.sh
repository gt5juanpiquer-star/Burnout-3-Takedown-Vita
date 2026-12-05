#!/bin/bash
# v3k_prueba.sh SALIDA.png [segundos extra] — reinicia el juego en Vita3K (eboot actual), espera al selector de coche (si el mapa se atasca más de 100 s reinicia, hasta 5 intentos) y captura la ventana
FS="$HOME/Library/Application Support/Vita3K/Vita3K/fs"; D="$FS/ux0/data/burnout3"; OUT=${1:-/tmp/v3k.png}
for intento in 1 2 3 4 5; do
  pkill -9 -f "Vita3K.app/Contents/MacOS/Vita3K" 2>/dev/null; sleep 2
  cp $(cd "$(dirname "$0")/.." && pwd)/build/vita/b3boot.self "$FS/ux0/app/BRNV00004/eboot.bin"; rm -f "$D/boot.log"
  (nohup "$HOME/Applications/Vita3K.app/Contents/MacOS/Vita3K" -r BRNV00004 > /tmp/vita3k_run.log 2>&1 &)
  mapa=0
  for i in $(seq 1 120); do
    sleep 4
    grep -aq "HSM=567650" "$D/boot.log" 2>/dev/null && { sleep ${2:-25}; $(cd "$(dirname "$0")/.." && pwd)/scripts/v3k_shot.sh "$OUT"; echo "hecho (intento $intento)"; exit 0; }
    grep -aq "^parada en" "$D/boot.log" 2>/dev/null && { echo "PARADA: $(grep -a 'parada en' "$D/boot.log" | tail -1)"; break; }
    if grep -aq "HSM=5676D8" "$D/boot.log" 2>/dev/null; then mapa=$((mapa+1)); [ $mapa -gt 30 ] && { echo "mapa atascado (intento $intento)"; break; }; fi
  done
done
echo "NO LLEGA AL SELECTOR"; exit 1
