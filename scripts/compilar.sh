#!/bin/bash
# compilar.sh — compila b3boot con registro en /tmp/build_b3.log (para scripts/barra.sh). Si vita-elf-create aborta por falta de hueco tras el segmento de código
# ("segment 1 overlaps"), ajusta solo el relleno b3_relleno de boot_main.c y vuelve a enlazar.
cd "$(dirname "$0")/.."
for intento in 1 2 3; do
  nice -n 10 make -C build/vita -j${JOBS:-4} b3boot.self-self > /tmp/build_b3.log 2>&1; rc=$?
  if [ $rc -ne 0 ] && grep -aq "segment 1 overlaps" /tmp/build_b3.log; then
    python3 - <<'PY'
import re,subprocess,os
out=subprocess.run(['arm-vita-eabi-readelf','-lW','build/vita/b3boot'],capture_output=True,text=True).stdout
m=re.search(r'LOAD\s+0x[0-9a-f]+ 0x([0-9a-f]+) 0x[0-9a-f]+ 0x([0-9a-f]+) 0x[0-9a-f]+ R E',out)
va,sz=int(m.group(1),16),int(m.group(2),16); fin=va+sz; libre=0x10000-(fin&0xFFFF)
p='src/platform/vita/boot_main.c'; s=open(p).read()
n=int(re.search(r'b3_relleno\[(\d+)\]',s).group(1))
objetivo=6144   # hueco deseado (bytes libres tras el código)
nuevo=n-(objetivo-libre) if libre<objetivo else n
if nuevo<16: nuevo=n+0x10000-(0x10000-libre)+objetivo-libre  # no cabe quitando: se empuja el fin al siguiente bloque
s=re.sub(r'b3_relleno\[\d+\]','b3_relleno[%d]'%max(nuevo,16),s); open(p,'w').write(s)
print('relleno %d -> %d (libre %d)'%(n,nuevo,libre))
PY
    continue
  fi
  break
done
echo "FIN código=$rc" >> /tmp/build_b3.log
