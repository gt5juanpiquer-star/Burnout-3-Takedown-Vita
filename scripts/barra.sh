#!/bin/bash
# barra.sh — barra de progreso de la compilación (lee /tmp/build_b3.log, que escribe scripts/compilar.sh) y de la prueba en la Vita
L=/tmp/build_b3.log
while true; do
  clear
  P=$(grep -ao '^\[ *[0-9]*%\]' $L 2>/dev/null | tail -1 | tr -dc '0-9'); P=${P:-0}
  N=$((P/2)); B=$(printf '%*s' $N '' | tr ' ' '#'); R=$(printf '%*s' $((50-N)) '' | tr ' ' '.')
  echo "Compilación  [$B$R] $P%"
  echo "Último: $(tail -1 $L 2>/dev/null | cut -c1-100)"
  if [ -f /tmp/prueba_estado.txt ]; then echo; cat /tmp/prueba_estado.txt; fi
  grep -aq "Built target b3boot.self-self" $L 2>/dev/null && { echo; echo "Compilación terminada."; }
  sleep 3
done
