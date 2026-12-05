#!/bin/bash
# medida_estable.sh [espera_s=110] [muestras=8] — reinicia el juego, espera a la carrera y ADEMÁS a que pase la presentación (los primeros ~100 s son mucho más lentos),
# mantiene el acelerador y promedia las líneas FASES (total y fases principales). Comparar siempre con la misma espera.
cd "$(dirname "$0")/.."
E=${1:-110}; N=${2:-8}
scripts/reinicia_juego.sh 2>&1 | tail -1
for i in $(seq 1 130); do grep -aq 'HSM=567560' /tmp/vita_vivo.log && break; sleep 5; done
sleep "$E"
[ -n "$SIN_GAS" ] || (scripts/pad_vita.sh "rtrig" $((N*6000+8000)) &)      # SIN_GAS=1: coche parado en la salida (escena repetible para comparar binarios)
sleep 6
base=$(grep -ac 'FASES ms' /tmp/vita_vivo.log)
for i in $(seq 1 200); do [ $(( $(grep -ac 'FASES ms' /tmp/vita_vivo.log) - base )) -ge "$N" ] && break; sleep 2; done
grep -a 'FASES ms' /tmp/vita_vivo.log | tail -n "$N" | python3 -c "
import sys,re
k=['total','17120','17170','17260','1D97E0']; s={x:[] for x in k}
for l in sys.stdin:
    for x in k:
        m=re.search(x+'=(\d+)',l)
        if m: s[x].append(int(m.group(1)))
n=len(s['total']); t=sum(s['total'])/n
print('ESTABLE n=%d total=%.0f ms/30 (%.1f ms/fot, %.1f fps; min %d max %d) | '%(n,t,t/30,30000/t,min(s['total']),max(s['total']))+' '.join('%s=%.1f'%(x,sum(s[x])/n/30) for x in k[1:]))"
# escena: dibujos por 5 s (PERFNV) y posición del jugador (0x668390: x, y, z) para saber si dos medidas son comparables
echo "ESCENA dibujos/5s=$(grep -a 'PERFNV' /tmp/vita_vivo.log | tail -3 | sed -E 's/.*dibujos=([0-9]+).*/\1/' | tr '\n' ' ') pos=$(python3 - <<'PY'
import subprocess,struct
try:
    o=subprocess.run(['python3','scripts/mem_vita.py','668390','10'],capture_output=True,text=True,timeout=8).stdout
    b=bytes.fromhex(''.join(o.split(':',1)[1].split())); print('%.0f,%.0f,%.0f'%struct.unpack('<3f',b[:12]))
except Exception as e: print('?')
PY
)"
