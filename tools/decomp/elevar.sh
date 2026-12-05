#!/bin/bash
# Eleva con lift.py funciones sin C y las prueba/promueve: elevar.sh ADDR_HEX…
cd "$(dirname "$0")/../.."
for a in "$@"; do
  n=$(printf "fn_%08X" $((16#$a)))
  if python3 tools/decomp/lift.py $a > build/decomp/auto/$n.fallo.c 2>/tmp/elev_$n.err; then
    python3 tools/decomp/probar_borrador.py $n --auto --promover 2>&1 | grep -E "^==|^FALLO|^promovida|^ajustes" | cut -c1-200
  else
    echo "== $n NO ELEVA: $(tail -1 /tmp/elev_$n.err)"; rm -f build/decomp/auto/$n.fallo.c
  fi
done
