#!/bin/bash
# reinicia_juego.sh — cierra el juego, reinicia la Vita (evita el C1-14738-3) y lo lanza; si en ~90 s no llega registro (C1), reinicia y reintenta (hasta 4 veces).
# Deja el log de la sesión en /tmp/vita_vivo.log.
V=${VITA_IP:-192.168.1.141}
printf 'destroy\n' | nc -w 3 $V 1338 >/dev/null 2>&1; sleep 5
for intento in 1 2 3 4; do
  printf 'reboot\n' | nc -w 3 $V 1338 >/dev/null 2>&1; sleep 15
  for i in $(seq 1 60); do nc -z -w2 $V 1338 2>/dev/null && break; sleep 5; done
  sleep 15; : > /tmp/vita_vivo.log
  for f in hilo_fallo.txt hilo_prueba.tmp; do curl -s -Q "DELE ux0:/data/burnout3/$f" ftp://$V:1337/ >/dev/null 2>&1; done      # las pruebas matan el juego antes de los 900 fotogramas: no deben dejar la GPU en el hilo principal
  printf 'launch BRNV00003\n' | nc -w 3 $V 1338 >/dev/null 2>&1
  for i in $(seq 1 30); do sleep 3; [ -s /tmp/vita_vivo.log ] && { echo "arrancó (intento $intento)"; exit 0; }; done
  echo "sin registro tras lanzar (intento $intento): se reinicia la Vita y se reintenta"
done
echo "NO ARRANCA tras 4 intentos"; exit 1
