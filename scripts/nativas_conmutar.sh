#!/bin/bash
# nativas_conmutar.sh off|on FN_XXXXXXXX… — desactiva (restaura la versión ELEVADA en boot_lift y aparta la nativa) o reactiva funciones nativas de sin_modulo. Para bisecar regresiones.
cd "$(dirname "$0")/.."
modo=$1; shift
mkdir -p build/decomp/nativas_off
for f in "$@"; do
  if [ "$modo" = off ]; then
    [ -f src/decomp/sin_modulo/$f.c ] && mv src/decomp/sin_modulo/$f.c build/decomp/nativas_off/$f.c
    [ -f build/decomp/boot_lift_retiradas/$f.c ] && cp build/decomp/boot_lift_retiradas/$f.c src/platform/vita/boot_lift/$f.c
  else
    [ -f build/decomp/nativas_off/$f.c ] && mv build/decomp/nativas_off/$f.c src/decomp/sin_modulo/$f.c
    rm -f src/platform/vita/boot_lift/$f.c
  fi
done
echo "$modo: $# funciones"
