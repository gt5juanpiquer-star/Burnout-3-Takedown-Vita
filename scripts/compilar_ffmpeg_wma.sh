#!/bin/bash
# Compila un FFmpeg mínimo (solo decodificador WMA v2 + demuxer ASF) para la Vita y para el Mac.
# La música y el DJ de Burnout 3 son WMA v2 dentro de bancos XACT (.xwb). LGPL 2.1, enlace estático.
# Resultado: build/ffmpeg-vita/ y build/ffmpeg-host/ (lib/ + include/). --todo recompila también el del Mac.
# OJO: arm-vita-eabi usa -fshort-enums por defecto; FFmpeg (y todo lo que incluya sus cabeceras)
# debe compilarse con -fno-short-enums o tx.c elige mal la FFT.
set -euo pipefail
REPO="$(cd "$(dirname "$0")/.." && pwd)"
SRC="$REPO/third_party/ffmpeg-9.0.2"
VITASDK="${VITASDK:-$HOME/vitasdk}"
COMUN=(--disable-everything --disable-programs --disable-doc --disable-network --disable-autodetect
       --disable-avdevice --disable-swscale --disable-avfilter --disable-swresample
       --enable-decoder=wmav2 --enable-demuxer=asf --enable-protocol=file
       --enable-static --disable-shared --enable-small --disable-debug)

compila() {  # $1 = dir de construcción, resto = opciones
    local B="$1"; shift
    mkdir -p "$B/obj"
    (cd "$B/obj" && "$SRC/configure" --prefix="$B" "${COMUN[@]}" "$@" >/dev/null && make -j8 >/dev/null && make install >/dev/null)
    echo "ok: $B"
}

compila "$REPO/build/ffmpeg-vita" \
    --enable-cross-compile --cross-prefix="$VITASDK/bin/arm-vita-eabi-" --arch=armv7-a --cpu=cortex-a9 \
    --target-os=none ${FFMPEG_VITA_EXTRA:-} --disable-runtime-cpudetect --disable-armv5te --disable-armv6t2 --enable-pthreads \
    --extra-cflags="-std=gnu11 -O2 -fno-short-enums -mfloat-abi=hard -D_BSD_SOURCE -Wno-error=implicit-function-declaration -Wno-error=int-conversion -Wno-error=incompatible-pointer-types"

[ -f "$REPO/build/ffmpeg-host/lib/libavcodec.a" ] && [ "${1:-}" != "--todo" ] || compila "$REPO/build/ffmpeg-host" --disable-asm
