#!/bin/bash
# biseccion_bloque.sh FN… — busca (un solo culpable) qué nativa de la lista rompe el arranque: desde el estado limpio del repositorio integra solo un subconjunto con integrar_nativas.py,
# compila y prueba una ejecución. Los prototipos de protos_nativas.h se conservan (superconjunto).
cd "$(dirname "$0")/.."
cur=("$@")
prueba() {
  git checkout -q -- src/platform/vita/boot_lift src/decomp/sin_modulo; git clean -fdq src/platform/vita/boot_lift
  for f in $(git ls-files -o src/decomp/sin_modulo); do rm -f $f; done
  for n in $BASE "$@"; do cp src/decomp/natives_pendientes/biblioteca/$n.c src/decomp/sin_modulo/; done
  python3 tools/decomp/integrar_nativas.py --escribir $BASE "$@" >/dev/null 2>&1
  rm -f build/vita/generated/faltan.c build/vita/generated/tabla_fn.c
  scripts/compilar.sh; cp /tmp/build_b3.log /tmp/build_k.log; grep -q "FIN código=0" /tmp/build_b3.log || { echo "  compilación falla" >&2; return 2; }
  r=$(scripts/repetir_prueba.sh build/vita/b3boot.self 1 60 2>&1 | tail -1)
  echo "  $r" >&2
  echo "$r" | grep -q "HSM=567A58"
}
while [ ${#cur[@]} -gt 1 ]; do
  h=$(( ${#cur[@]} / 2 )); A=("${cur[@]:0:$h}"); B=("${cur[@]:$h}")
  echo "== integro ${#A[@]}: ${A[0]}..${A[$((${#A[@]}-1))]}"
  prueba "${A[@]}"; rc=$?
  if [ $rc = 2 ]; then exit 1; elif [ $rc = 0 ]; then
     echo "   A arranca; pruebo B"; prueba "${B[@]}"; rc2=$?; [ $rc2 = 2 ] && exit 1
     if [ $rc2 = 0 ]; then echo "   A y B arrancan por separado: el fallo es la combinación"; exit 0; fi
     cur=("${B[@]}"); echo "   B rompe"
  else cur=("${A[@]}"); echo "   A rompe"; fi
done
echo "CULPABLE: ${cur[0]}"
