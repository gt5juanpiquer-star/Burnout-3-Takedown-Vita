#!/bin/bash
# prueba_flujo.sh [segundos=240] — recorre el flujo NATURAL en la Vita (intro completa, idioma, título, menú, World Tour; sin saltos) y deja en /tmp/flujo/:
# boot.log, vigia.txt, capturas a_*.png, copia del ELF y las tablas de fps y de tiempos por función.
cd "$(dirname "$0")/.."
D=/tmp/flujo; rm -rf $D; mkdir -p $D
cp build/vita/b3boot $D/b3boot.elf
# reglas: solo se pulsa cuando la máquina de estados ya está en el estado (sin poke ni salta). @567A58 = título (start), @567A98 = idioma/aviso (cruz), @5675F0 = menú, @5676D8 = mapa World Tour
R='@567A58 start 700\n@567A98 cross 700\n@567A78 cross 700\n@567A20 cross 700\n@5675F0 salta=C3BF9CAA,94413E52@8 300\n'
rm -f /tmp/a_*.png
INT=${INT:-20} scripts/auto_vita.sh "$R" ${1:-240} > $D/auto_vita.out 2>&1
cp /tmp/auto.log $D/boot.log; cp /tmp/a_*.png $D/ 2>/dev/null
curl -s --max-time 30 ftp://192.168.1.141:1337/ux0:/data/burnout3/vigia.txt -o /tmp/vigia.txt; cp /tmp/vigia.txt $D/vigia.txt
python3 scripts/fps_flujo.py > $D/fps.txt
python3 scripts/perfil_funciones.py $D/boot.log $D/b3boot.elf > $D/perfil.txt 2>&1
echo "listo en $D"; head -30 $D/fps.txt
