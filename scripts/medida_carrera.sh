#!/bin/bash
# medida_carrera.sh [muestras=12] [descarte_s=40] — reinicia el juego (scripts/reinicia_juego.sh), espera a la carrera (estado 567560), descarta los primeros segundos y promedia las líneas "FASES ms/30 fotogramas: total=…"
# del registro (/tmp/vita_vivo.log). Imprime media, mínimo, máximo y fps. Hay ±3-5 % de variación entre arranques: comparar medias de varias ejecuciones, no ventanas sueltas.
cd "$(dirname "$0")/.."
N=${1:-12}; D=${2:-40}
scripts/reinicia_juego.sh 2>&1 | tail -1
for i in $(seq 1 130); do grep -aq 'HSM=567560' /tmp/vita_vivo.log && break; sleep 5; done
sleep "$D"
base=$(grep -ac 'FASES ms' /tmp/vita_vivo.log)
for i in $(seq 1 400); do [ $(( $(grep -ac 'FASES ms' /tmp/vita_vivo.log) - base )) -ge "$N" ] && break; sleep 3; done
grep -a 'FASES ms' /tmp/vita_vivo.log | tail -n "$N" | sed 's/.*total=\([0-9]*\).*/\1/' | awk '{s+=$1; if(min==""||$1<min)min=$1; if($1>max)max=$1; n++} END{printf "MEDIDA n=%d media=%.0f ms/30 (min %d, max %d) = %.1f fps\n", n, s/n, min, max, 30000/(s/n)}'
