#!/bin/bash
# captura_vita.sh [fichero.png] — pide a la Vita real una captura de lo que dibuja el juego (vitaGL) y la descarga a PNG
V=${VITA_IP:-192.168.1.141}; OUT=${1:-/tmp/captura_vita.png}
printf 'x' > /tmp/captura.on && curl -s --max-time 20 -T /tmp/captura.on ftp://$V:1337/ux0:/data/burnout3/captura.on
for i in $(seq 1 20); do sleep 2; curl -s --max-time 20 ftp://$V:1337/ux0:/data/burnout3/ -o /tmp/capdir.txt; grep -q "captura.on" /tmp/capdir.txt || break; done
for i in 1 2 3 4 5; do
  sleep 2; curl -s --max-time 40 ftp://$V:1337/ux0:/data/burnout3/captura.ppm -o /tmp/captura.ppm
  [ "$(stat -f %z /tmp/captura.ppm 2>/dev/null)" = "921615" ] && break
done
python3 -c "
from PIL import Image; Image.open('/tmp/captura.ppm').save('$OUT'); print('$OUT')"
