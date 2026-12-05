#!/bin/bash
# Trabajo con la PS Vita real (liberada, con VitaShell y el plugin vitacompanion).
#   scripts/vita_real.sh subir      compila y sustituye eboot.bin de la app ya instalada (BRNV00003)
#   scripts/vita_real.sh lanzar     cierra la app, la lanza y recoge el log por wifi (60 s)
#   scripts/vita_real.sh orden "…"  envía órdenes a vitacompanion (p. ej. "press cross; wait 100ms; release cross")
#   scripts/vita_real.sh log        descarga ux0:data/burnout3/log.txt
# IP de la consola: variable VITA_IP (por defecto la última conocida).
set -euo pipefail
REPO="$(cd "$(dirname "$0")/.." && pwd)"
VITA_IP="${VITA_IP:-192.168.1.160}"
TITLEID=BRNV00003
FTP="ftp://$VITA_IP:1337"
orden() { printf '%s\n' "$1" | nc -w 3 "$VITA_IP" 1338; }

case "${1:-}" in
subir)
    export VITASDK="${VITASDK:-$HOME/vitasdk}"
    export PATH="$VITASDK/bin:$HOME/Applications/cmake-4.4.3-macos-universal/CMake.app/Contents/bin:$PATH"
    cmake --build "$REPO/build/vita" >/dev/null
    orden "quit $TITLEID" || true
    curl -s --max-time 120 -T "$REPO/build/vita/eboot.bin" "$FTP/ux0:/app/$TITLEID/eboot.bin"
    echo "eboot.bin subido a ux0:app/$TITLEID/"
    ;;
lanzar)
    SALIDA="$REPO/build/vita-real.log"
    orden "quit $TITLEID" || true
    sleep 1
    ( nc -u -l 18194 > "$SALIDA" & echo $! > "$REPO/build/.nc_pid" )
    orden "launch $TITLEID"
    sleep "${2:-60}"
    kill "$(cat "$REPO/build/.nc_pid")" 2>/dev/null || true
    echo "log en $SALIDA ($(wc -l < "$SALIDA") líneas)"
    ;;
orden)
    orden "$2"
    ;;
log)
    curl -s --max-time 60 "$FTP/ux0:/data/burnout3/log.txt"
    ;;
*)
    sed -n '2,8p' "$0"; exit 1
    ;;
esac
