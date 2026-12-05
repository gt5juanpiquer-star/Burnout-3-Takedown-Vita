#!/bin/bash
# mac_bisecar.sh — repite scripts/mac_probar.sh saltando cada llamada de fn_001C5560 (B3_SKIP1C=1..4) y resume cuál hace desaparecer el protector de pila
cd "$(dirname "$0")/.."
for k in 4 1 2 3; do
  B3_SKIP1C=$k scripts/mac_probar.sh 1500
  echo "SKIP=$k: $(grep -a 'SALIDA' /tmp/host_run.log | head -1) $(grep -a -c PROTECTOR /tmp/host_run.log) protector; estado5678C8=$(grep -a -c 'estado=5678C8' /tmp/host_run.log)" >> /tmp/bisec_resumen.txt
  cp /tmp/host_run.log /tmp/host_run_skip$k.log
done
echo fin > /tmp/bisec_fin.txt
