#!/bin/bash
# espera_y_sube.sh — espera a que vitacompanion (1338) vuelva a responder y entonces sube build/vita/b3boot.self y lanza noche.sh
V=${VITA_IP:-192.168.1.141}; R=$(cd "$(dirname "$0")/.." && pwd)
until printf 'ping\n' | nc -w 3 $V 1338 2>/dev/null | grep -q Unknown; do sleep 20; done
echo "$(date +%T) la Vita responde: subo"
sleep 20
$R/scripts/sube.sh && ASENTAR=1 $R/scripts/noche.sh 7200
