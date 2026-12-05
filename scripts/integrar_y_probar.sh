#!/bin/bash
# integrar_y_probar.sh LO HI — integra el bloque, regenera tablas, compila y prueba 2 ejecuciones. Última línea: RESULTADO: BIEN|MAL|COMPILACION
cd "$(dirname "$0")/.."
MAXERR=6 scripts/integrar_bloque.sh $1 $2 2>&1 | tail -8
rm -f build/vita/generated/faltan.c build/vita/generated/tabla_fn.c
scripts/compilar.sh; grep -q "FIN código=0" /tmp/build_b3.log || { grep -a " error" /tmp/build_b3.log | head -5 | cut -c1-200; echo "RESULTADO: COMPILACION"; exit 1; }
r=$(scripts/repetir_prueba.sh build/vita/b3boot.self 2 60 2>&1 | tail -2); echo "$r"
[ "$(echo "$r" | grep -c 'HSM=567A58')" = 2 ] && echo "RESULTADO: BIEN" || echo "RESULTADO: MAL"
