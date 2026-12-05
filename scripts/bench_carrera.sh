#!/bin/bash
# bench_carrera.sh ETIQUETA [FLAG ...] — A/B sin resubir el .self: deja SOLO los env_B3_<FLAG>.on indicados en la Vita, reinicia, lanza con el piloto de carrera
# y mide los fps de la carrera (bench_carrera.py sobre el boot.log). Ej.: bench_carrera.sh base ; bench_carrera.sh sincmp SINCMP ; bench_carrera.sh sinvbo SINVBO
# Antes: scripts/sube.sh (una vez). Duración de la medida: ESPERA (def. 420 s tras lanzar). Resultados en /tmp/bench/ETIQUETA.log y bench.txt.
V=${VITA_IP:-192.168.1.141}; R=$(cd "$(dirname "$0")/.." && pwd); ET=${1:?etiqueta}; shift
D=ux0:/data/burnout3; mkdir -p /tmp/bench
for f in SINPOST SINCUBOS RTCHICO SINCMP SINVBO CMPCARRERA SINCLIP SINCULL SINDIB HASHSIEMPRE NODIRECT STRIPLIST CMPCLI muestreo; do
  curl -s -Q "DELE $D/env_B3_$f.on" ftp://$V:1337/ >/dev/null 2>&1; done
for f in muestreo.on perfil_puntos.on vigia.txt heapprof.on; do curl -s -Q "DELE $D/$f" ftp://$V:1337/ >/dev/null 2>&1; done   # diagnósticos viejos que frenan (perfil_puntos: 2 relojes por xk_punto) o escriben MB (vigia.txt)
echo 1 > /tmp/bench/uno
for f in "$@"; do case $f in *.on) n=$f;; *) n=env_B3_$f.on;; esac; curl -s -T /tmp/bench/uno ftp://$V:1337/$D/$n; done      # NOMBRE.on se sube tal cual (muestreo.on, heapprof.on…)
curl -s --max-time 30 -T $R/scripts/auto_carrera.txt ftp://$V:1337/$D/auto.txt
curl -s -Q "DELE $D/boot.log" ftp://$V:1337/ >/dev/null 2>&1
$R/scripts/reinicia_juego.sh || exit 1
sleep ${ESPERA:-420}
curl -s --max-time 240 ftp://$V:1337/$D/boot.log -o /tmp/bench/$ET.log
{ echo "== $ET [$*]"; python3 $R/scripts/bench_carrera.py /tmp/bench/$ET.log; } | tee -a /tmp/bench/bench.txt
