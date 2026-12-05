#!/bin/bash
# preparar_nube.sh — monta el entorno de la decomp en una máquina Linux limpia (sesión de Claude en la
# nube): VitaSDK (compilador ARM del banco de pruebas), Python con Unicorn y Capstone, y el
# default.xbe del usuario descargado de su Google Drive.
#
#   XBE_URL='https://drive.google.com/file/d/…/view?usp=sharing' bash scripts/preparar_nube.sh
#
# El enlace NO se guarda en el repositorio: se pasa por la variable XBE_URL.
set -euo pipefail
REPO="$(cd "$(dirname "$0")/.." && pwd)"
XBE="$REPO/assets_extracted/xbox/default.xbe"
SHA=e15aa7dc0cd8f966a523b0da1bc98ab9e1e92f97bc042113baeaae9fc47db33c
export VITASDK="${VITASDK:-$HOME/vitasdk}"

# 1) Python
python3 -m pip install -q --user "unicorn==2.1.4" capstone

# 2) VitaSDK (solo la toolchain; sin sudo, en $HOME/vitasdk)
if [ ! -x "$VITASDK/bin/arm-vita-eabi-gcc" ]; then
    rm -rf /tmp/vdpm && git clone -q --depth 1 https://github.com/vitasdk/vdpm /tmp/vdpm
    (cd /tmp/vdpm && ./bootstrap-vitasdk.sh)
fi
"$VITASDK/bin/arm-vita-eabi-gcc" --version | head -1

# 3) default.xbe del usuario (Google Drive)
if [ ! -f "$XBE" ]; then
    : "${XBE_URL:?falta XBE_URL (enlace de Google Drive de default.xbe)}"
    ID="$(printf '%s' "$XBE_URL" | sed -E 's#.*/d/([^/]+).*#\1#; s#.*[?&]id=([^&]+).*#\1#')"
    mkdir -p "$(dirname "$XBE")"
    curl -fsSL "https://drive.google.com/uc?export=download&id=$ID" -o "$XBE"
fi
echo "$SHA  $XBE" | sha256sum -c -

# 4) Comprobación: una función ya verificada tiene que pasar
cd "$REPO/tools/difftest" && python3 -u auto.py fn_00011550 | tail -1
