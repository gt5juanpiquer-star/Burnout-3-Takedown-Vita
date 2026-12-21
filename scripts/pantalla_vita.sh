#!/bin/bash
# pantalla_vita.sh [salida.png] — captura la pantalla real de la Vita (búfer que se presenta, 960x544) con el motor GXM (pantalla.on → pantalla.ppm)
V=${VITA_IP:-192.168.1.141}; OUT=${1:-/tmp/pantalla_vita.png}; T=$(mktemp -d)
: > $T/p.on; curl -s --max-time 20 -T $T/p.on ftp://$V:1337/ux0:/data/burnout3/pantalla.on
for i in $(seq 1 15); do sleep 1; curl -s --max-time 10 ftp://$V:1337/ux0:/data/burnout3/ -o $T/d.txt; grep -q "pantalla.on" $T/d.txt || break; done
sleep 1; curl -s --max-time 40 ftp://$V:1337/ux0:/data/burnout3/pantalla.ppm -o $T/p.ppm
curl -s -Q "DELE ux0:/data/burnout3/pantalla.ppm" ftp://$V:1337/ >/dev/null 2>&1
python3 -c "from PIL import Image; Image.open('$T/p.ppm').save('$OUT'); print('$OUT')"; rm -rf $T
