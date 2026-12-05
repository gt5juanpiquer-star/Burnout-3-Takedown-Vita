#!/bin/bash
# guardia_ram.sh [GB_max=12] — vigila la RAM del Mac cada 2 s: si la usada supera el máximo, detiene (SIGSTOP) los compiladores y el juego del Mac hasta que baje, y si sigue subiendo mata el proceso que más gasta. Evita los reinicios por falta de memoria.
MAX=${1:-12}
while true; do
  USADA=$(vm_stat | awk '/page size of/ {ps=$8} /Pages active/ {a=$3} /Pages wired down/ {w=$4} /occupied by compressor/ {c=$5} END {printf "%.2f", (a+w+c)*ps/1073741824}')
  if (( $(echo "$USADA > $MAX" | bc -l) )); then
    pkill -STOP -x clang 2>/dev/null; pkill -STOP -x b3host 2>/dev/null
    echo "$(date +%H:%M:%S) RAM ${USADA} GB > ${MAX} GB: procesos detenidos" >> /tmp/guardia_ram.log
    sleep 3
    USADA=$(vm_stat | awk '/page size of/ {ps=$8} /Pages active/ {a=$3} /Pages wired down/ {w=$4} /occupied by compressor/ {c=$5} END {printf "%.2f", (a+w+c)*ps/1073741824}')
    if (( $(echo "$USADA > $MAX" | bc -l) )); then
      V=$(ps -axo pid,rss,comm | grep -E "clang|b3host" | sort -k2 -n -r | head -1 | awk '{print $1}')
      [ -n "$V" ] && kill -9 $V && echo "$(date +%H:%M:%S) RAM ${USADA} GB: muerto pid $V" >> /tmp/guardia_ram.log
    fi
    pkill -CONT -x clang 2>/dev/null; pkill -CONT -x b3host 2>/dev/null
  fi
  sleep 2
done
