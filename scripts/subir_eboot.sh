#!/bin/bash
# subir_eboot.sh FICHERO.self — sube el binario a la Vita de forma segura: cierra el juego, sube a eboot.new, lo descarga y compara, y solo entonces sustituye eboot.bin. Sale con 1 si algo falla (no lanzar).
V=${VITA_IP:-192.168.1.141}; S=${1:?binario}
printf 'destroy\n' | nc -w 3 $V 1338 >/dev/null; sleep 6
curl -s --max-time 900 -T "$S" ftp://$V:1337/ux0:/app/BRNV00003/eboot.new || { echo "SUBIDA FALLA"; exit 1; }
curl -s --max-time 900 ftp://$V:1337/ux0:/app/BRNV00003/eboot.new -o /tmp/eboot_vuelta.bin || { echo "DESCARGA FALLA"; exit 1; }
cmp -s "$S" /tmp/eboot_vuelta.bin || { echo "SUBIDA CORRUPTA (no se sustituye)"; exit 1; }
curl -s --max-time 60 ftp://$V:1337/ux0:/app/BRNV00003/ -Q "CWD ux0:/app/BRNV00003" -Q "DELE eboot.bin" -Q "RNFR eboot.new" -Q "RNTO eboot.bin" >/dev/null 2>&1
t=$(curl -s --max-time 30 ftp://$V:1337/ux0:/app/BRNV00003/ | awk '$9=="eboot.bin"{print $5}')
[ "$t" = "$(stat -f %z "$S")" ] && echo "SUBIDO OK ($t bytes)" || { echo "TAMAÑO FINAL NO COINCIDE ($t)"; exit 1; }
