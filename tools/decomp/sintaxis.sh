#!/bin/sh
# Comprueba que un fichero C de src/decomp compila (solo sintaxis/tipos) con el compilador de la Vita.
for f in "$@"; do
  ~/vitasdk/bin/arm-vita-eabi-gcc -mcpu=cortex-a9 -marm -mfloat-abi=hard -mfpu=neon -O2 -ffp-contract=off -fno-strict-aliasing \
    -ffreestanding -fno-builtin -DXB_PRUEBA=0x20000000 -I "$(dirname "$0")/../../src" -fsyntax-only -Wall "$f" 2>&1 | grep -E "error|warning: implicit" | head -5
done
