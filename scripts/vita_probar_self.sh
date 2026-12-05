#!/bin/zsh
# vita_probar_self.sh <fichero.self> [segundos]
# Prueba un .self en la Vita real sin instalar un VPK: lo pone como eboot de BRNV00003 (la app ya
# instalada), lo lanza, recoge su log UDP (logred con log_host.txt) y restaura el eboot original.
# Requiere vitacompanion (FTP 1337 / órdenes 1338).
VITA=${VITA_IP:-192.168.1.160}
SELF=$1; SEG=${2:-20}; TID=BRNV00003
D=${0:A:h}/../build/vita_self; mkdir -p $D
orden() { echo "$1" | nc -w 2 $VITA 1338 >/dev/null; }
orden "quit $TID"; sleep 3
curl -s ftp://$VITA:1337/ux0:/app/$TID/eboot.bin -o $D/eboot_original.bin || { echo "sin FTP"; exit 1; }
curl -s -T $SELF ftp://$VITA:1337/ux0:/app/$TID/eboot.bin || { echo "no se pudo subir"; exit 1; }
python3 -u -c "
import socket;s=socket.socket(socket.AF_INET,socket.SOCK_DGRAM);s.bind(('',18194));s.settimeout($SEG)
try:
  while True: print(s.recv(2048).decode(errors='replace').rstrip())
except Exception: pass" > $D/udp.txt &
sleep 1; orden "launch $TID"; wait
cat $D/udp.txt
orden "quit $TID"; sleep 3
curl -s -T $D/eboot_original.bin ftp://$VITA:1337/ux0:/app/$TID/eboot.bin && echo "(eboot original restaurado)"
