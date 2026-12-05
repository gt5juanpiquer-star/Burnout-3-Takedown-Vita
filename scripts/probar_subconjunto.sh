#!/bin/bash
# probar_subconjunto.sh LISTA.txt — desde el estado limpio (rama nativo-vita sin integrar), integra SOLO las nativas de la lista (una fn_XXXXXXXX por línea), compila, sube a la Vita,
# arranca con el piloto de carrera y, a los ~40 s, dice si aparece el puntero DEADBEEF ("MAL") o no ("BIEN") y los estados HSM vistos. Deja el árbol de trabajo con esa integración.
cd "$(dirname "$0")/.."
V=${VITA_IP:-192.168.1.141}
git checkout -q -- src/platform/vita/boot_lift src/decomp 2>/dev/null; git clean -fdq src/platform/vita/boot_lift 2>/dev/null
rm -rf build/decomp/boot_lift_retiradas_sub; mkdir -p build/decomp/boot_lift_retiradas
mkdir -p build/decomp/nativas_off_sub
for f in $(cat ${UNIV:-/tmp/integrar_ok.txt}); do grep -qx "$f" "$1" || mv src/decomp/sin_modulo/$f.c build/decomp/nativas_off_sub/ 2>/dev/null; done
for f in $(cat /tmp/siempre_off.txt); do mv src/decomp/sin_modulo/$f.c build/decomp/nativas_off_sub/ 2>/dev/null; done
python3 tools/decomp/integrar_nativas.py --escribir $(cat "$1" | tr '\n' ' ') > /tmp/integ_sub.log 2>&1; tail -2 /tmp/integ_sub.log | cut -c1-160
rm -f build/vita/generated/faltan.c build/vita/generated/tabla_fn.c build/vita/generated/ctors.c build/vita/generated/xb_defsyms.rsp
scripts/compilar.sh; tail -1 /tmp/build_b3.log; grep -q "FIN código=0" /tmp/build_b3.log || { echo "RESULTADO: COMPILACION FALLA"; grep -a -E "error|multiple" /tmp/build_b3.log | head -3 | cut -c1-200; exit 1; }
for k in 1 2; do printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 3; done
curl -s --max-time 900 -T build/vita/b3boot.self ftp://$V:1337/ux0:/app/BRNV00003/eboot.bin
scripts/reinicia_juego.sh 2>&1 | tail -1
for i in $(seq 1 36); do sleep 5; done
echo "HSM vistos: $(grep -a -o 'HSM=[0-9A-F]*' /tmp/vita_vivo.log | uniq | tr '\n' ' ')"
ok=0; grep -a -q "HSM=567A78" /tmp/vita_vivo.log && ok=1; f=$(grep -a -c "^FALTA" /tmp/vita_vivo.log); if [ "$ok" = 1 ] && [ "$f" -lt 200 ]; then echo "RESULTADO: BIEN (llega a 567A78; FALTA=$f)"; else echo "RESULTADO: MAL (llega a 567A78: $ok; FALTA=$f)"; fi
