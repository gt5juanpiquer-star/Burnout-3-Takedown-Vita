#!/bin/bash
# v3k_flujo.sh [segundos_tras_cruz] — instala build/vita/b3boot.vpk en Vita3K, lo ejecuta, espera el fin de la intro, pulsa Start y Cruz (pad.txt) y deja boot.log en /tmp/v3k_boot.log
R=$(cd "$(dirname "$0")/.." && pwd)
FS="$HOME/Library/Application Support/Vita3K/Vita3K/fs"; APP="$FS/ux0/app/BRNV00004"; D="$FS/ux0/data/burnout3"
pkill -9 -f "Vita3K.app/Contents/MacOS/Vita3K" 2>/dev/null; sleep 1
rm -rf "$APP"; mkdir -p "$APP"; unzip -q -o "$R/build/vita/b3boot.vpk" -d "$APP"; cp "$R/assets_extracted/xbox/default.xbe" "$D/default.xbe" 2>/dev/null
rm -f "$D/boot.log" "$D/pad.txt" "$D/vigia.txt" "$D/pantalla.ppm"; : > "$D/dual.on"
"$HOME/Applications/Vita3K.app/Contents/MacOS/Vita3K" -r BRNV00004 > /tmp/v3k_out.log 2>&1 &
for i in $(seq 1 120); do sleep 3; grep -aq "XMV HLE: fin (17" "$D/boot.log" 2>/dev/null && { echo "intro acabada ~$((i*3)) s"; break; }; done
sleep 8; printf start > "$D/pad.txt"; sleep 1; : > "$D/pad.txt"; sleep 10
printf cross > "$D/pad.txt"; sleep 1; : > "$D/pad.txt"; sleep ${1:-40}
[ -n "$DUMP" ] && { : > "$D/dump.on"; sleep 25; cp "$D/memdump.bin" /tmp/memdump.bin; }
cp "$D/boot.log" /tmp/v3k_boot.log; python3 -c "from PIL import Image; Image.open('$D/pantalla.ppm').save('/tmp/v3k_pant.png')" 2>/dev/null; tail -3 "$D/vigia.txt" | sed 's/libre_user.*ult_k/ult_k/' | cut -c1-160
pkill -9 -f "Vita3K.app/Contents/MacOS/Vita3K" 2>/dev/null
