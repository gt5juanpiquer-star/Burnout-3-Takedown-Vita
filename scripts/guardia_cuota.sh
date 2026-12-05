#!/bin/bash
# guardia_cuota.sh [min_5h=15] [min_semana=10] — espera (sin gastar nada) hasta que a Gemini le quede al menos ese % en la ventana de 5 h y en la semana; sale 0 cuando se puede seguir.
# Úsalo delante de cada tanda: `scripts/guardia_cuota.sh && python3 tools/decomp/auto_decomp.py …`. Mira /usage de agy (gemini_uso.sh).
cd "$(dirname "$0")/.."
M5=${1:-15}; MS=${2:-10}
while true; do
  U=$(scripts/gemini_uso.sh 2>/dev/null)
  C5=$(echo "$U" | grep "Gemini Models" | grep "Five Hour" | grep -o '[0-9]*%' | head -1 | tr -d %)
  CS=$(echo "$U" | grep "Gemini Models" | grep "Weekly" | grep -o '[0-9]*%' | head -1 | tr -d %)
  if [ -n "$C5" ] && [ -n "$CS" ] && [ "$C5" -ge "$M5" ] && [ "$CS" -ge "$MS" ]; then echo "cuota OK: 5h=$C5% semana=$CS%"; exit 0; fi
  echo "$(date +%H:%M) cuota baja (5h=${C5:-?}% semana=${CS:-?}%): espero 10 min" >&2; sleep 600
done
