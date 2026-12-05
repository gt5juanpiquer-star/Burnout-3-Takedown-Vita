#!/bin/bash
# biseccion.sh LISTA.txt — encuentra la nativa de la lista que provoca el DEADBEEF: divide a la mitad y prueba la primera mitad con probar_subconjunto.sh (supone un solo culpable).
cd "$(dirname "$0")/.."
cp "$1" /tmp/bis_actual.txt
while [ "$(wc -l < /tmp/bis_actual.txt)" -gt 1 ]; do
  n=$(wc -l < /tmp/bis_actual.txt); h=$((n/2))
  head -$h /tmp/bis_actual.txt > /tmp/bis_h1.txt; tail -$((n-h)) /tmp/bis_actual.txt > /tmp/bis_h2.txt
  echo "== probando $h de $n: $(head -1 /tmp/bis_h1.txt) .. $(tail -1 /tmp/bis_h1.txt)"
  scripts/probar_subconjunto.sh /tmp/bis_h1.txt > /tmp/bis_paso.txt 2>&1
  if grep -q "RESULTADO: MAL" /tmp/bis_paso.txt; then cp /tmp/bis_h1.txt /tmp/bis_actual.txt; echo "   MAL -> el culpable esta en la primera mitad"
  elif grep -q "RESULTADO: BIEN" /tmp/bis_paso.txt; then cp /tmp/bis_h2.txt /tmp/bis_actual.txt; echo "   BIEN -> el culpable esta en la segunda mitad"
  else echo "   ERROR en la prueba:"; tail -4 /tmp/bis_paso.txt; exit 1; fi
done
echo "CULPABLE: $(cat /tmp/bis_actual.txt)"
