#!/usr/bin/env bash
# Compila el VPK, lo instala en el emulador Vita3K, lo ejecuta y comprueba en el
# log que el autotest y la lectura de .rws salen bien. Devuelve 0 si todo OK.
#
# Requisitos (ver docs/00-setup-mac.md): VitaSDK, Vita3K en ~/Applications con
# el firmware instalado, y algún .rws en la ux0:data/burnout3/ del emulador.
set -euo pipefail

REPO="$(cd "$(dirname "$0")/.." && pwd)"
VITA3K="$HOME/Applications/Vita3K.app/Contents/MacOS/Vita3K"
FS="$HOME/Library/Application Support/Vita3K/Vita3K/fs"
TITLEID="BRNV00003"
LOG="$REPO/build/vita3k.log"
ESPERA=90   # segundos máximos para que la app termine de escribir

export VITASDK="${VITASDK:-$HOME/vitasdk}"
export PATH="$VITASDK/bin:$HOME/Applications/cmake-4.4.3-macos-universal/CMake.app/Contents/bin:$PATH"

echo "== Compilando"
cmake -S "$REPO" -B "$REPO/build/vita" -DCMAKE_TOOLCHAIN_FILE="$VITASDK/share/vita.toolchain.cmake" >/dev/null
BUILD_LOG="$REPO/build/vita-build.log"
if ! cmake --build "$REPO/build/vita" >"$BUILD_LOG" 2>&1; then
    tail -20 "$BUILD_LOG"; echo "La compilación falla (log en $BUILD_LOG)"; exit 1
fi
if grep -E "warning|error" "$BUILD_LOG"; then echo "La compilación tiene warnings o errores"; exit 1; fi

echo "== Instalando en Vita3K ($TITLEID)"
pkill -9 -f "Vita3K.app/Contents/MacOS/Vita3K" 2>/dev/null || true
rm -rf "$FS/ux0/app/$TITLEID"
mkdir -p "$FS/ux0/app/$TITLEID"
unzip -q -o "$REPO/build/vita/burnout3_vita.vpk" -d "$FS/ux0/app/$TITLEID"
# Datos del disco del usuario para el frontend (no van dentro del VPK)
mkdir -p "$FS/ux0/data/burnout3/Data"
for f in Frontend.txd Global.txd Globalen.bin; do
    [ -f "$FS/ux0/data/burnout3/Data/$f" ] || cp "$REPO/assets_extracted/B3TAKED0WN/Data/$f" "$FS/ux0/data/burnout3/Data/" 2>/dev/null \
        || echo "   (falta $f: se probará solo la consola de diagnóstico)"
done

# Pista de prueba (del disco del usuario)
mkdir -p "$FS/ux0/data/burnout3/tracks/US/C1_V1"
for f in streamed.dat static.dat; do
    [ -f "$FS/ux0/data/burnout3/tracks/US/C1_V1/$f" ] || \
        cp "$REPO/assets_extracted/B3TAKED0WN/tracks/US/C1_V1/$f" "$FS/ux0/data/burnout3/tracks/US/C1_V1/" 2>/dev/null
done

# XBE del usuario (para cargarlo en el espacio Xbox; no se distribuye)
[ -f "$FS/ux0/data/burnout3/default.xbe" ] || cp "$REPO/assets_extracted/xbox/default.xbe" "$FS/ux0/data/burnout3/" 2>/dev/null

# Banco WMA del DJ (prueba de audio)
[ -f "$FS/ux0/data/burnout3/tracks/S_DJEU.xwb" ] || cp "$REPO/assets_extracted/B3TAKED0WN/tracks/S_DJEU.xwb" "$FS/ux0/data/burnout3/tracks/" 2>/dev/null

# Coche del jugador
mkdir -p "$FS/ux0/data/burnout3/pveh/SPRT"
[ -f "$FS/ux0/data/burnout3/pveh/SPRT/Car1.bgv" ] || cp "$REPO/assets_extracted/B3TAKED0WN/pveh/SPRT/Car1.bgv" "$FS/ux0/data/burnout3/pveh/SPRT/" 2>/dev/null

# Recorrido completo: título -> menú -> MULTIPLAYER (no disponible) -> volver ->
# SINGLE EVENT -> conducir (acelerar, girar) -> pausa -> volver al menú -> salir
cat > "$FS/ux0/data/burnout3/entrada.txt" <<'GUION'
60 START
100 DOWN
130 DOWN
160 X
200 O
230 UP
260 X
330 ACEL 420
480 DER 40
600 IZQ 40
700 REINICIO
760 FRENO 60
840 START
900 O
960 SALIR
GUION

echo "== Ejecutando"
"$VITA3K" -r "$TITLEID" > "$LOG" 2>&1 &
PID=$!
disown "$PID"
for _ in $(seq 1 "$ESPERA"); do
    grep -q -E "\[burnout3\] (Pulsa START|Frontend: fin)" "$LOG" && break
    kill -0 "$PID" 2>/dev/null || break
    sleep 1
done
sleep 2   # deja que el emulador pinte un par de fotogramas
kill -9 "$PID" 2>/dev/null || true
rm -f "$FS/ux0/data/burnout3/entrada.txt"   # para que no afecte al usar el emulador a mano

echo "== Salida de la app"
grep "\[burnout3\]" "$LOG" | sed 's/.*\[burnout3\] /   /' || true

fallos=0
G=$(grep -o "Audio: -\?[0-9]* granos" "$LOG" | grep -o -- "-\?[0-9]*" | tail -1)
[ -n "$G" ] && [ "$G" -gt 100 ] || { echo "FALLO: la salida de audio no avanza (granos: ${G:-ninguno})"; fallos=1; }
P=$(grep -o "Musica: [0-9]* paquetes" "$LOG" | grep -o "[0-9]*" | tail -1)
[ -n "$P" ] && [ "$P" -gt 20 ] || { echo "FALLO: la musica WMA no avanza (paquetes: ${P:-ninguno})"; fallos=1; }
if grep -q "Autotest .* FALLA" "$LOG"; then echo "FALLO: algún autotest falla en ARM"; fallos=1; fi
[ "$(grep -c "Autotest .* en ARM: OK" "$LOG")" -ge 17 ] || { echo "FALLO: no se ejecutaron los 17 autotests"; fallos=1; }
grep -q "Autotest decomp 1:1 frente al original en ARM: OK" "$LOG" || { echo "FALLO: el código decompilado no coincide con el original"; fallos=1; }
if grep -q "Frontend: pantalla titulo" "$LOG"; then
    for paso in "Frontend: dibujada titulo" "Frontend: dibujada menu principal" "Frontend: opcion 2 MULTIPLAYER" \
                "Frontend: dibujada no disponible" "Carrera: pista" "Carrera: primer fotograma" "Carrera: pausa" \
                "Carrera: vuelta a la carretera" "Coche: Sport1 cargado" \
                "Carrera: fin (menu)"; do
        grep -q "$paso" "$LOG" || { echo "FALLO: el recorrido no llegó a '$paso'"; fallos=1; }
    done
    # el coche tiene que haberse movido
    POS=$(grep -o "Carrera: t=[0-9]*s pos ([^)]*) [0-9]* km/h" "$LOG" | sed 's/.*pos (\([^)]*\)) \([0-9]*\) km.*/\1 \2/')
    echo "$POS" | awk 'NR==1{split($0,a,", "); x0=a[1]; z0=a[3]} {split($0,b,", "); d=sqrt((b[1]-x0)^2+(b[3]-z0)^2); if (d>maxd) maxd=d; v=$NF; if (v>maxv) maxv=v}
        END { printf "   (conducción: hasta %.0f m desde la salida, velocidad máxima %d km/h)\n", maxd, maxv; exit !(maxd>30 && maxv>40) }' \
        || { echo "FALLO: el coche no se ha movido lo suficiente"; fallos=1; }
else
    grep -q "\[burnout3\] MAL" "$LOG" && { echo "FALLO: algún .rws no se leyó bien"; fallos=1; }
    grep -q "\[burnout3\] Pulsa START" "$LOG" || { echo "FALLO: la app no llegó al final (¿cuelgue?)"; fallos=1; }
fi
# Errores críticos del emulador. Los que salen después de la última línea de la app (el cierre,
# "Audio: N granos") son el fallo conocido de Vita3K al desmontar GXM con música (docs/08): aviso.
ULTIMA=$(grep -n "Audio: -\?[0-9]* granos" "$LOG" | tail -1 | cut -d: -f1)
CRIT=$(grep -n -E "\|C\|" "$LOG" | cut -d: -f1)
for n in $CRIT; do
    if [ -n "$ULTIMA" ] && [ "$n" -gt "$ULTIMA" ]; then
        echo "AVISO: fallo conocido de Vita3K al cerrar (GXM, ver docs/08): $(sed -n "${n}p" "$LOG" | cut -c1-120)"
    else
        sed -n "${n}p" "$LOG"; echo "FALLO: errores críticos del emulador"; fallos=1
    fi
done

if [ "$fallos" = 0 ]; then echo "== PRUEBA EN VITA3K: OK"; else echo "== PRUEBA EN VITA3K: FALLA (log completo en $LOG)"; fi
exit "$fallos"
