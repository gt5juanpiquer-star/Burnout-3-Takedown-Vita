#!/bin/bash
# mac_probar.sh [segundos_max=2400] — ejecuta el juego en el Mac (b3host) con el recorrido automático de ux0:data/burnout3/auto.txt, deja el registro filtrado en /tmp/host_run.log y el motivo de salida ("SALIDA rc=… señal=…") al final; /tmp/rc_fin.txt marca el final.
cd "$(dirname "$0")/.."
rm -f /tmp/rc_fin.txt /tmp/host_run.log
GPUV=${B3_SINGPU:+X=1}; [ -z "$B3_SINGPU" ] && GPUV=B3_GPU=1   # B3_SINGPU=1: sin rasterizador de software (más rápido; sin imágenes)
( ( env $GPUV build/host/b3host; echo "SALIDA rc=$? señal=$(( $? > 128 ? $? - 128 : 0 ))" >&2 ) 2>&1 | grep -a --line-buffered -v "F638D0\|DT BA940\|SWAP\|NV palabras\|kernel>" > /tmp/host_run.log ) &
sleep 5
for i in $(seq 1 ${1:-2400}); do sleep 1; grep -aq "SALIDA" /tmp/host_run.log 2>/dev/null && break; done
pkill -9 -x b3host 2>/dev/null
echo fin > /tmp/rc_fin.txt
