#!/bin/bash
# servir.sh [PUERTO] — sirve /tmp/progreso_web en la red local y la regenera cada 60 s
P=${1:-8088}; D=/tmp/progreso_web; R="$(cd "$(dirname "$0")/../.." && pwd)"
mkdir -p $D
( while true; do python3 "$R/tools/progreso/generar.py" $D/index.html >/dev/null 2>&1; cp $D/index.html "$HOME/Documents/progreso_burnout3.html" 2>/dev/null; sleep 60; done ) &
cd $D && exec python3 -m http.server $P --bind 0.0.0.0
