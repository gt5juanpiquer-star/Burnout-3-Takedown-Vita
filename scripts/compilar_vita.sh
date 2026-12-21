#!/bin/bash
# (12-dic) Compila b3boot.self; si vita-elf-create choca con el límite del segmento de código, cambia el relleno de .text y repite.
cd "$(dirname "$0")/../build/vita" || exit 1
export VITASDK=${VITASDK:-$HOME/vitasdk}; export PATH=$VITASDK/bin:$PATH
R=../../src/platform/vita/relleno_texto.S
for intento in 1 2 3 4; do
    salida=$(make -j10 b3boot.self-self 2>&1)
    if ! echo "$salida" | grep -q "segment 1 overlaps"; then echo "$salida" | grep -E "error|Error" | head -5; exit 0; fi
    n=$(grep -o "\.space [0-9]*" $R | awk '{print $2}'); n=$(( (n + 8192) % 32768 ))
    sed -i '' "s/\.space [0-9]*/.space $n/" $R; echo "relleno de .text -> $n bytes"
done
echo "no se pudo enlazar"; exit 1
