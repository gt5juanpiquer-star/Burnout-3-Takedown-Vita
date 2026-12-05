#!/bin/bash
# mac_mapa.sh — arranca b3host (Mac) hasta el mapa World Tour (HSM 5676D8); reintenta si la carga se atasca (567548). Deja el log en /tmp/host_run.log y el proceso vivo.
R="$(cd "$(dirname "$0")/.." && pwd)"
D="$HOME/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3"
printf '@567A98 poke=4D45FC,0 100\n@567A98 salta=35B0F871,94413FC0 700\n@5675F0 right 300\n@5675F0 cross 300\n' > "$D/auto.txt"
for intento in 1 2 3 4; do
  pkill -9 -x b3host 2>/dev/null; sleep 1
  ( cd "$D" && B3_COOP=2000 B3_FPS=0 "$R/build/host/b3host" > /tmp/host_run.log 2>&1 & )
  for i in $(seq 1 90); do
    grep -aq "HSM=5676D8" /tmp/host_run.log && { echo "mapa alcanzado (intento $intento)"; exit 0; }
    sleep 4
  done
  echo "intento $intento sin llegar al mapa"
done
exit 1
