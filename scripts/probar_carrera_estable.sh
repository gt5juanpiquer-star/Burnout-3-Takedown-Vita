#!/bin/bash
# probar_carrera_estable.sh FICHERO.self [segundos=50] — sube el binario, va a la carrera (piloto Single Event) y comprueba que tras N segundos sigue presentando fotogramas
# y no hay copias de memoria enormes en fn_00110EF0 (cuelgue al aparecer el tráfico). Imprime "RESULTADO: BIEN/MAL".
cd "$(dirname "$0")/.."
S=${1:?binario}; T=${2:-50}
scripts/subir_eboot.sh "$S" || { echo "RESULTADO: ERROR subida"; exit 1; }
scripts/reinicia_juego.sh 2>&1 | tail -1
for i in $(seq 1 70); do grep -aq 'HSM=567560' /tmp/vita_vivo.log && break; sleep 5; done
grep -aq 'HSM=567560' /tmp/vita_vivo.log || { echo "RESULTADO: ERROR no llega a carrera"; exit 1; }
sleep "$T"; f0=$(grep -a "LATIDO" /tmp/vita_vivo.log | tail -1 | sed 's/.*flips=\([0-9]*\).*/\1/'); sleep 12
f1=$(grep -a "LATIDO" /tmp/vita_vivo.log | tail -1 | sed 's/.*flips=\([0-9]*\).*/\1/'); r=$(grep -ac "REP ENORME en fn_00110EF0" /tmp/vita_vivo.log)
echo "flips $f0 -> $f1, REP en 110EF0: $r"
if [ "$r" = 0 ] && [ "$f1" -gt "$((f0+20))" ]; then echo "RESULTADO: BIEN"; else echo "RESULTADO: MAL"; fi
