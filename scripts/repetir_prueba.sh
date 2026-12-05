#!/bin/bash
# repetir_prueba.sh FICHERO.self N [segundos=150] — sube el binario y lo ejecuta N veces seguidas (con el piloto de carrera), indicando en cada una si llega a 567A78 / carrera y cuántos avisos FALTA hay.
# Sirve para distinguir un fallo real del cuelgue esporádico de la carga: una sola ejecución no basta.
cd "$(dirname "$0")/.."
V=${VITA_IP:-192.168.1.141}; S=${1:?binario}; N=${2:-3}; T=${3:-150}
for k in 1 2; do printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 3; done
curl -s --max-time 900 -T "$S" ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin
for r in $(seq 1 $N); do
  scripts/reinicia_juego.sh 2>&1 | tail -1 >/dev/null
  for i in $(seq 1 $((T/5))); do sleep 5; done
  h=$(grep -a -o 'HSM=[0-9A-F]*' /tmp/vita_vivo.log | uniq | tail -1)
  a78=$(grep -a -c 'HSM=567A78' /tmp/vita_vivo.log); c=$(grep -a -c 'HSM=567560' /tmp/vita_vivo.log)
  echo "ejecución $r: último $h | 567A78: $([ $a78 -gt 0 ] && echo sí || echo NO) | carrera: $([ $c -gt 0 ] && echo sí || echo NO) | FALTA: $(grep -a -c '^FALTA' /tmp/vita_vivo.log)"
done
