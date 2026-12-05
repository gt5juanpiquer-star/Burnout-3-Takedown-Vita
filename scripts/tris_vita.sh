#!/bin/bash
# tris_vita.sh — pide a la Vita real que anote (GLTRI) los triángulos de los próximos fotogramas y descarga el log
V=${VITA_IP:-192.168.1.141}
printf 'x' > /tmp/tris.on && curl -s --max-time 20 -T /tmp/tris.on ftp://$V:1337/ux0:/data/burnout3/tris.on
sleep 6; curl -s --max-time 40 ftp://$V:1337/ux0:/data/burnout3/boot.log -o /tmp/vb.log; grep -a "GLTRI" /tmp/vb.log | head -${1:-80} | cut -c1-230
