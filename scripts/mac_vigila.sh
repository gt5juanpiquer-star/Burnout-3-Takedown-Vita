#!/bin/bash
# Ejecuta la versión nativa (build/host/b3host) bajo lldb con un watchpoint de hardware sobre [0x35F684] (contexto del ISR de D3D);
# al corromperse se vuelca la pila C del escritor en /tmp/lldb_hit.txt. Reintenta si el mapa se atasca (sin llegar a la carrera en 150 s).
cd "$(dirname "$0")/.."
for intento in 1 2 3 4 5 6; do
  pkill -9 -f build/host/b3host; pkill -9 lldb; sleep 1
  (nohup lldb -b -s scripts/mac_vigila.lldb build/host/b3host > /tmp/lldb_run.log 2>&1 &)
  for i in $(seq 1 48); do sleep 5
    grep -aq "stop reason = watchpoint" /tmp/lldb_run.log 2>/dev/null && { sleep 5; cp /tmp/lldb_run.log /tmp/lldb_hit.txt; echo "golpe (intento $intento)"; exit 0; }
    pgrep -f "lldb -b" >/dev/null || break
  done
  echo "sin golpe en el intento $intento"
done
echo "sin resultado"
