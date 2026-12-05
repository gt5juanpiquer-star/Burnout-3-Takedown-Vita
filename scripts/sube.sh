#!/bin/bash
# sube.sh — cierra el juego y sube build/vita/b3boot.self a la Vita verificando el tamaño (sin lanzar: lo hace noche.sh con reintentos)
V=${VITA_IP:-192.168.1.141}; R=$(cd "$(dirname "$0")/.." && pwd)
TXT=$(arm-vita-eabi-size "$R/build/vita/b3boot" | awk 'NR==2{print $1}'); [ "${TXT:-0}" -gt 42500000 ] && { echo "ABORTO: .text=$TXT > 42500000"; exit 1; }
for k in 1 2 3; do printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 3; done
LOCAL_SZ=$(stat -f %z $R/build/vita/b3boot.self)
for intento in 1 2 3; do
  curl -s --max-time 900 -T $R/build/vita/b3boot.self ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin
  REMOTO_SZ=$(curl -sI --max-time 30 ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin | tr -d '\r' | awk 'tolower($1)=="content-length:"{print $2}')
  [ "$REMOTO_SZ" = "$LOCAL_SZ" ] && { echo "subido ($LOCAL_SZ bytes verificados)"; exit 0; }
  echo "SUBIDA INCOMPLETA (local $LOCAL_SZ, remoto ${REMOTO_SZ:-?}): reintento $intento"
done
exit 1
