#!/bin/bash
# noche.sh [segundos] — desatendido: sube la ruta del piloto (scripts/auto_carrera.txt), lanza el juego con reintentos (tras un C1 el 'launch' reinicia la Vita y limpia el error),
# y durante [segundos] (def. 3600) guarda capturas y métricas en /tmp/noche; si el log deja de avanzar (cierre C2) trae el volcado y relanza.
V=${VITA_IP:-192.168.1.141}; R=$(cd "$(dirname "$0")/.." && pwd); LOG=/tmp/vita_vivo.log; OUT=/tmp/noche; DUR=${1:-3600}
mkdir -p $OUT
vivo() { printf 'ping\n' | nc -w 3 $V 1338 2>/dev/null | grep -q "Unknown command"; }
sube_ruta() { curl -s --max-time 30 -T ${AUTO:-$R/scripts/auto_carrera.txt} ftp://$V:1337/ux0:/data/burnout3/auto.txt >/dev/null; [ -f /tmp/vigia_dir.txt ] && curl -s --max-time 30 -T /tmp/vigia_dir.txt ftp://$V:1337/ux0:/data/burnout3/vigia_dir.txt >/dev/null; }
lanza() {
  for i in 1 2 3 4 5 6 7 8; do
    for w in $(seq 1 60); do vivo && break; sleep 5; done
    vivo || { echo "$(date +%T) la Vita no responde (1338)"; continue; }
    sube_ruta; : > $LOG
    # el C1-14738-3 al lanzar viene de que la Vita no libera bien la memoria de la ejecución anterior: un reinicio limpio antes de cada lanzamiento lo evita
    printf 'quit BRNV00003\n' | nc -w 3 $V 1338 >/dev/null; sleep 5; printf 'reboot\n' | nc -w 3 $V 1338 >/dev/null; sleep 30
    for w in $(seq 1 60); do vivo && break; sleep 5; done; sleep 45
    printf 'launch BRNV00003\n' | nc -w 3 $V 1338 >/dev/null
    for w in $(seq 1 20); do sleep 3; [ -s $LOG ] && { echo "$(date +%T) arrancó (intento $i)"; return 0; }; done
    echo "$(date +%T) sin log tras lanzar (intento $i): se espera a que la Vita vuelva y se reintenta"; sleep 30
  done
  return 1
}
[ -n "$NOLANZA" ] || lanza || { echo "NO ARRANCA tras 8 intentos"; exit 1; }
T0=$(date +%s); ult=0; n=0; TL=$T0
while [ $(( $(date +%s) - T0 )) -lt $DUR ]; do
  sleep 60; n=$((n+1)); t=$(( $(date +%s) - T0 ))
  [ $((n % 3)) -eq 1 ] && $R/scripts/captura_vita.sh $OUT/cap_$t.png >/dev/null 2>&1
  l=$(grep -a LATIDO $LOG | tail -1 | sed 's/.*t=\([0-9]*\) ms.*flips=\([0-9]*\).*/\1 \2/')
  fl=${l#* }; if [ "$fl" = "$ultfl" ]; then cong=$((cong+1)); else cong=0; fi; ultfl=$fl
  if [ ${cong:-0} -ge 4 ]; then echo "$t s: fotogramas congelados 4 min (flips=$fl): guardo el registro y relanzo" >> $OUT/resumen.txt; cp $LOG $OUT/congelado_$t.log; lanza || break; TL=$(date +%s); ult=0; cong=0; fi
  echo "$t s: LATIDO $l | $(grep -a 'HSM' $LOG | tail -1 | sed 's/.*estado=\([0-9A-F]*\).*/hsm=\1/') | $(grep -a CLBOX $LOG | tail -1)" >> $OUT/resumen.txt
  grep -a "PERFDIB tipo=1\|GPUVPT" $LOG | tail -2 >> $OUT/resumen.txt
  if [ "$l" = "$ult" ]; then
    echo "$t s: log parado (posible cierre C2): relanzo" >> $OUT/resumen.txt
    curl -s --max-time 60 ftp://$V:1337/ux0:/data/ | awk '{print $9}' | grep psp2dmp | tail -1 >> $OUT/resumen.txt
    lanza || break
  fi
  ult=$l
  if ! grep -a "^HSM" $LOG | grep -q "estado=567560"; then
    if [ $(( $(date +%s) - TL )) -gt 480 ]; then echo "$t s: sin llegar a la carrera en 8 min: relanzo" >> $OUT/resumen.txt; lanza || break; TL=$(date +%s); ult=0; fi
  fi
done
echo "fin $(date +%T)" >> $OUT/resumen.txt
