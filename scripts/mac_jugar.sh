#!/bin/bash
# mac_jugar.sh [auto] — lanza la versión de Mac con ventana en vivo (SDL2). Con "auto" usa el piloto automático (scripts/auto_mac_jugar.txt) para llegar a la carrera; sin él, solo teclado:
# flechas = cruceta/palanca, Z = X (aceleración en menús), X = círculo, A = cuadrado, S = triángulo, Q/W = L/R, Intro = Start, Retroceso = Select, Esc = salir.
R="$(cd "$(dirname "$0")/.." && pwd)"
D="$HOME/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3"
pkill -9 -x b3host 2>/dev/null; sleep 1
if [ "$1" = "auto" ]; then cp "$R/scripts/auto_mac_jugar.txt" "$D/auto.txt"; else rm -f "$D/auto.txt"; fi
cd "$D" && B3_VENTANA=1 B3_SINVIDEO=1 B3_COOP=2000 B3_FPS=${FPS:-60} B3_GPU=1 nohup "$R/build/host/b3host" > /tmp/nat_out.log 2> /tmp/nat_err.log < /dev/null &
disown
echo "lanzado (log en /tmp/nat_out.log)"
