#!/bin/bash
# pad_vita.sh "palabras" [ms] — pulsa botones del mando virtual de la Vita real (fichero pad.txt que lee el juego): start select cross circle square triangle up down left right ltrig rtrig
V=${VITA_IP:-192.168.1.141}; MS=${2:-600}
printf '%s' "$1" > /tmp/pad.txt; : > /tmp/pad_vacio.txt
curl -s --max-time 10 -T /tmp/pad.txt ftp://$V:1337/ux0:/data/burnout3/pad.txt
python3 -c "import time; time.sleep($MS/1000.0)"
curl -s --max-time 10 -T /tmp/pad_vacio.txt ftp://$V:1337/ux0:/data/burnout3/pad.txt
