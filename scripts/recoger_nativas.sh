#!/bin/bash
# recoger_nativas.sh — mueve a natives_pendientes/biblioteca las nativas verificadas que han quedado sueltas en sin_modulo (las que aún tienen su copia elevada en boot_lift)
cd "$(dirname "$0")/.."
n=0; for f in $(git ls-files -o src/decomp/sin_modulo); do b=$(basename $f); [ -f src/platform/vita/boot_lift/$b ] && { mv $f src/decomp/natives_pendientes/biblioteca/; n=$((n+1)); }; done; echo "recogidas: $n"
