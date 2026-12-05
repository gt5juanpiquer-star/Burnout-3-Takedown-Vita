#!/bin/bash
# auto_vita.sh "<eventos>" [segundos_de_espera] — sube el .self, escribe auto.txt (líneas "seg palabras ms" desde el arranque), lanza y recoge capturas+log sin intervención
V=${VITA_IP:-192.168.1.141}; R=$(cd "$(dirname "$0")/.." && pwd)
printf '%b' "$1" > /tmp/auto.txt
# LÍMITE DE TAMAÑO: el segmento de código (.text) de b3boot no puede pasar de ~42,5 MB (42.500.000 bytes). Medido: 42,2 MB arranca; 43,5 MB y 45 MB no arrancan (error C1-14738-3, sin boot.log)
TXT=$(arm-vita-eabi-size "$R/build/vita/b3boot" | awk 'NR==2{print $1}')
if [ "${TXT:-0}" -gt 42500000 ]; then echo "ABORTO: .text=$TXT > 42500000 (la Vita no arranca binarios tan grandes; quita diagnósticos o pasa funciones a -Os)"; exit 1; fi
for k in 1 2 3; do printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 3; done
for f in boot.log vigia.txt pad.txt; do curl -s -Q "DELE ux0:/data/burnout3/$f" ftp://$V:1337/ >/dev/null 2>&1; done
curl -s --max-time 30 -T /tmp/auto.txt ftp://$V:1337/ux0:/data/burnout3/auto.txt
# La subida (~24 MB por wifi) tarda cerca de 4 min: un corte deja el eboot incompleto y la Vita da error C1-14738-3. Se sube sin tope corto y se comprueba el tamaño remoto; si no coincide, se repite.
LOCAL_SZ=$(stat -f %z $R/build/vita/b3boot.self)
for intento in 1 2 3; do
  curl -s --max-time 900 -T $R/build/vita/b3boot.self ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin
  REMOTO_SZ=$(curl -sI --max-time 30 ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin | tr -d '\r' | awk 'tolower($1)=="content-length:"{print $2}')
  [ "$REMOTO_SZ" = "$LOCAL_SZ" ] && { echo "subido ($LOCAL_SZ bytes verificados)"; break; }
  echo "SUBIDA INCOMPLETA (local $LOCAL_SZ, remoto ${REMOTO_SZ:-?}): reintento $intento"
done
sleep 20   # C1-14738-3 si se lanza justo al acabar de subir el eboot: se deja asentar el fichero
LOG_VIVO=${LOG_VIVO:-/tmp/vita_vivo.log}; : > "$LOG_VIVO"   # se vacía para que 'sin log' signifique de verdad que no arrancó
printf 'launch BRNV00003\n' | nc -w 3 $V 1338 >/dev/null
sleep 25
if [ ! -s "$LOG_VIVO" ]; then   # sin log: el arranque falló (error C1 al lanzar justo tras subir): un reintento con quit + launch
  echo "AVISO: sin log tras lanzar (posible error C1 en pantalla, hay que cerrarlo en la Vita): reintento"
  for k in 1 2; do printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 3; done
  sleep 5; printf 'launch BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 25
  [ -s "$LOG_VIVO" ] || echo "SIGUE SIN LOG: cierra el error de la Vita y lanza a mano"
fi
T0=$(date +%s); W=${2:-120}
while [ $(( $(date +%s) - T0 )) -lt $W ]; do sleep 20; [ "${SIN_CAPTURAS:-0}" = 1 ] || $R/scripts/captura_vita.sh /tmp/a_$(( $(date +%s) - T0 )).png >/dev/null 2>&1; done
curl -s --max-time 240 ftp://$V:1337/ux0:/data/burnout3/boot.log -o /tmp/auto.log; echo fin; ls /tmp/a_*.png
