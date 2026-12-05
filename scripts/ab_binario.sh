#!/bin/bash
# ab_binario.sh A.self B.self [rondas=3] — compara dos binarios alternando A, B, A, B… (sube cada uno a la Vita y ejecuta scripts/medida_carrera.sh).
# Imprime las medias por ronda y la media de cada binario. Para decidir un cambio del traductor sin interruptores en tiempo de ejecución.
cd "$(dirname "$0")/.."
V=${VITA_IP:-192.168.1.141}; A=${1:?binario A}; B=${2:?binario B}; R=${3:-3}
subir() {
  for k in 1 2; do printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 3; done
  local sz=$(stat -f %z "$1")
  for i in 1 2 3; do
    curl -s --max-time 900 -T "$1" ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin
    [ "$(curl -sI --max-time 30 ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin | tr -d '\r' | awk 'tolower($1)=="content-length:"{print $2}')" = "$sz" ] && return 0
  done
  echo "SUBIDA FALLIDA de $1"; return 1
}
ra=(); rb=()
for r in $(seq 1 $R); do
  for X in A B; do
    f=$A; [ $X = B ] && f=$B
    subir "$f" || exit 1
    m=$(scripts/medida_carrera.sh 12 40 2>&1 | tail -1)
    echo "$X$r $m"
    v=$(echo "$m" | sed 's/.*media=\([0-9]*\).*/\1/')
    if [ $X = A ]; then ra+=($v); else rb+=($v); fi
  done
done
echo "$A: $(printf '%s\n' "${ra[@]}" | awk '{s+=$1;n++} END{printf "%.0f ms/30 (n=%d)", s/n, n}')"
echo "$B: $(printf '%s\n' "${rb[@]}" | awk '{s+=$1;n++} END{printf "%.0f ms/30 (n=%d)", s/n, n}')"
