#!/usr/bin/env bash
# Compila b3boot (el juego original decompilado ejecutando main), lo instala en Vita3K, lo ejecuta y
# muestra boot.log: dónde se para (qué función falta) o si main termina. No toca el VPK normal.
set -euo pipefail
REPO="$(cd "$(dirname "$0")/.." && pwd)"
VITA3K="$HOME/Applications/Vita3K.app/Contents/MacOS/Vita3K"
FS="$HOME/Library/Application Support/Vita3K/Vita3K/fs"
TITLEID="BRNV00004"
LOG="$REPO/build/vita3k-boot.log"
ESPERA="${ESPERA:-60}"
export VITASDK="${VITASDK:-$HOME/vitasdk}"
export PATH="$VITASDK/bin:$HOME/Applications/cmake-4.4.3-macos-universal/CMake.app/Contents/bin:$PATH"

rm -f "$REPO/build/vita/generated/faltan.c"
cmake -S "$REPO" -B "$REPO/build/vita" -DCMAKE_TOOLCHAIN_FILE="$VITASDK/share/vita.toolchain.cmake" >/dev/null
construir() { make -C "$REPO/build/vita" b3boot.vpk-vpk -j12 >"$REPO/build/b3boot-build.log" 2>&1; }
if ! construir; then
    # vita-elf-create falla si el código acaba pegado al borde de la página de 64 KB: se mueve el borde
    if grep -q "Cannot allocate" "$REPO/build/b3boot-build.log"; then
        python3 - "$REPO" <<'PY'
import re,sys
p=sys.argv[1]+"/src/platform/vita/boot_main.c"
s=open(p).read()
m=re.search(r"b3boot_relleno\[(0x[0-9A-Fa-f]+)\]",s)
n=int(m.group(1),16)+0x1000
s=s.replace(m.group(0),"b3boot_relleno[0x%X]"%n)
open(p,"w").write(s)
PY
        construir || { grep -E "error|undefined" "$REPO/build/b3boot-build.log" | head; exit 1; }
    else
        grep -E "error|undefined" "$REPO/build/b3boot-build.log" | head; exit 1
    fi
fi

pkill -9 -f "Vita3K.app/Contents/MacOS/Vita3K" 2>/dev/null || true
rm -rf "$FS/ux0/app/$TITLEID"; mkdir -p "$FS/ux0/app/$TITLEID"
unzip -q -o "$REPO/build/vita/b3boot.vpk" -d "$FS/ux0/app/$TITLEID"
mkdir -p "$FS/ux0/data/burnout3"
cp "$REPO/assets_extracted/xbox/default.xbe" "$FS/ux0/data/burnout3/default.xbe"
rm -f "$FS/ux0/data/burnout3/boot.log"

"$VITA3K" -r "$TITLEID" > "$LOG" 2>&1 &
PID=$!; disown "$PID"
for _ in $(seq 1 "$ESPERA"); do
    grep -a -q "\[b3boot\] fin" "$LOG" 2>/dev/null && break
    [ -n "${PARAR_EN_FALLO:-}" ] && grep -a -q "Invalid write\|Invalid read" "$LOG" 2>/dev/null && break
    kill -0 "$PID" 2>/dev/null || break
    sleep 1
done
sleep 1; kill -TERM "$PID" 2>/dev/null; sleep 4; kill -9 "$PID" 2>/dev/null || true
echo "== boot.log"; grep -a "\[b3boot\]" "$LOG" | sed 's/.*\[b3boot\] //' | awk '!vis[$0]++ || /FALTA|parada|main/' | head -${LINEAS:-60}
grep -a -q "MemoryWrite\|MemoryRead" "$LOG" && { echo "== fallo de memoria del emulador (primeros)"; grep -a "Invalid" "$LOG" | head -3 | cut -c1-160; grep -a "^PC:" "$LOG" | head -1; }
