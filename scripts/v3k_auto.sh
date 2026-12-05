#!/bin/bash
# v3k_auto.sh "<eventos>" [segundos] — Vita3K: instala build/vita/b3boot.vpk, escribe auto.txt (piloto automático), ejecuta y deja boot.log en /tmp/v3k_boot.log
R=$(cd "$(dirname "$0")/.." && pwd)
FS="$HOME/Library/Application Support/Vita3K/Vita3K/fs"; APP="$FS/ux0/app/BRNV00004"; D="$FS/ux0/data/burnout3"
pkill -9 -f "Vita3K.app/Contents/MacOS/Vita3K" 2>/dev/null; sleep 1
rm -rf "$APP"; mkdir -p "$APP"; unzip -q -o "$R/build/vita/b3boot.vpk" -d "$APP"; cp "$R/build/vita/b3boot.self" "$APP/eboot.bin"; cp "$R/assets_extracted/xbox/default.xbe" "$D/default.xbe"
rm -f "$D/boot.log" "$D/pad.txt" "$D/vigia.txt"; printf '%b' "$1" > "$D/auto.txt"
"$HOME/Applications/Vita3K.app/Contents/MacOS/Vita3K" -r BRNV00004 > /tmp/v3k_out.log 2>&1 &
sleep ${2:-150}
cp "$D/boot.log" /tmp/v3k_boot.log; python3 -c "from PIL import Image; Image.open('$D/pantalla.ppm').save('/tmp/v3k_pant.png')" 2>/dev/null
pkill -9 -f "Vita3K.app/Contents/MacOS/Vita3K" 2>/dev/null; echo fin
