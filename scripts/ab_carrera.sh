#!/bin/bash
# ab_carrera.sh FICHERO_FLAG [rondas=4] — compara dos configuraciones alternando: A = con el fichero ux0:data/burnout3/FICHERO_FLAG, B = sin él. Cada ronda ejecuta A y B (scripts/medida_carrera.sh)
# y al final imprime la media de las medias de cada una (la variación entre arranques es de ±5-7 %: una sola ejecución no basta).
cd "$(dirname "$0")/.."
V=${VITA_IP:-192.168.1.141}; F=${1:?fichero de flag}; R=${2:-4}
printf x > /tmp/ab_flag.on
a=(); b=()
for i in $(seq 1 "$R"); do
  curl -s -T /tmp/ab_flag.on "ftp://$V:1337/ux0:/data/burnout3/$F"
  m=$(scripts/medida_carrera.sh 12 40 | grep -a MEDIDA); echo "A$i $m"; a+=("$(echo "$m" | sed 's/.*media=\([0-9]*\).*/\1/')")
  curl -s -Q "DELE ux0:/data/burnout3/$F" "ftp://$V:1337/" >/dev/null 2>&1
  m=$(scripts/medida_carrera.sh 12 40 | grep -a MEDIDA); echo "B$i $m"; b+=("$(echo "$m" | sed 's/.*media=\([0-9]*\).*/\1/')")
done
ma=$(printf '%s\n' "${a[@]}" | awk '$1>0{s+=$1;n++} END{if(n)printf "%.0f (n=%d)",s/n,n}'); mb=$(printf '%s\n' "${b[@]}" | awk '$1>0{s+=$1;n++} END{if(n)printf "%.0f (n=%d)",s/n,n}')
echo "RESULTADO con $F: $ma ms/30   sin $F: $mb ms/30"
