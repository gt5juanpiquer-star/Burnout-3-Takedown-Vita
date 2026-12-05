#!/bin/bash
# Compila el núcleo del arranque como biblioteca del Mac (build/bootdiff/libb3k.dylib)
set -e
R="$(cd "$(dirname "$0")/../.." && pwd)"
mkdir -p "$R/build/bootdiff"
python3 "$R/tools/decomp/gen_kernel.py" >/dev/null
DISCO="$HOME/Library/Application Support/Vita3K/Vita3K/fs/ux0/data/burnout3/"
clang -O1 -g -shared -fPIC -Wl,-undefined,dynamic_lookup -fno-strict-aliasing -DDIR_DISCO="\"$DISCO\"" -I"$R/src" -I"$R/src/platform/xbox" -I"$R/src/platform/vita" \
  -o "$R/build/bootdiff/libb3k.dylib" \
  "$R/src/platform/xbox/xespacio.c" "$R/src/platform/vita/xkernel.c" "$R/src/platform/vita/xkernel_tabla.c" \
  "$R/src/platform/vita/boot_prep.c" "$R/tools/bootdiff/host_glue.c" -Wno-everything
echo ok
