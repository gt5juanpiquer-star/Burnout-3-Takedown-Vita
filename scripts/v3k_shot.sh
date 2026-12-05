#!/bin/bash
# v3k_shot.sh SALIDA.png — captura la ventana del juego en Vita3K (sin la barra de título)
OUT=${1:-/tmp/v3k.png}
R=$(osascript -e 'tell application "System Events" to tell process "Vita3K" to get {position, size} of window 1' 2>/dev/null | tr -d ' ')
X=$(echo $R | cut -d, -f1); Y=$(echo $R | cut -d, -f2); W=$(echo $R | cut -d, -f3); H=$(echo $R | cut -d, -f4)
screencapture -x -R$X,$((Y+32)),$W,$((H-32)) "$OUT"
