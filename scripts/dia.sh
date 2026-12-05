#!/bin/zsh
# dia.sh — decompilación automática con Claude (suscripción) las 24 h: tandas pequeñas, una petición a la
# vez (o las que se indiquen) para no agotar la ventana de uso; si se agota, espera y reintenta.
# Se para creando build/decomp/auto/PARAR.
#   scripts/dia.sh [paralelo] [hasta] [presupuesto USD]   p. ej.  scripts/dia.sh 2 0x1C0000 8
set -u
cd "$(dirname "$0")/.."
PAR=${1:-1}
HASTA=${2:-0x1C0000}
PRESU=${3:-0}
AUTO=build/decomp/auto
mkdir -p $AUTO
rm -f $AUTO/PARAR
exec > >(tee -a $AUTO/dia.log) 2>&1
echo "== $(date '+%F %T') dia.sh: paralelo=$PAR hasta=$HASTA"
caffeinate -dimsu -w $$ &
vacias=0
reintento=""
while [ ! -e $AUTO/PARAR ]; do
  hubo=0
  for tope in 500 1000 2000 4000 100000; do
    salida=$(python3 tools/decomp/auto_decomp.py 4 --hasta $HASTA --max-bytes $tope --paralelo $PAR \
             --motor claude --presupuesto $PRESU $reintento 2>&1)
    echo "$salida" | grep -E "^fn_|^OK " | cut -c1-200
    if echo "$salida" | grep -q "^fn_"; then hubo=1; break; fi
  done
  if git status --porcelain src/decomp docs/decomp | grep -q .; then
    git add src/decomp docs/decomp
    n=$(git diff --cached --name-only -- src/decomp/sin_modulo | wc -l | tr -d ' ')
    git commit -qm "auto_decomp (Claude, dia.sh): $n ficheros nuevos verificados u omitidas

Co-Authored-By: Claude Sonnet 5.5 <noreply@anthropic.com>" && echo "$(date '+%T') commit: $n"
  fi
  if echo "$salida" | grep -q "presupuesto agotado"; then echo "$(date '+%T') presupuesto agotado: paro"; break; fi
  if echo "$salida" | grep -qE "session limit|hit your|authenticate|PENDIENTE"; then
    echo "$(date '+%T') sin uso disponible: espero 20 min"; sleep 1200; continue
  fi
  if [ $hubo -eq 0 ]; then
    if [ -z "$reintento" ]; then reintento="--reintentar-fallos"; echo "sin candidatas nuevas: reintento de fallos"; continue; fi
    vacias=$((vacias + 1)); echo "sin candidatas ($vacias)"; [ $vacias -ge 3 ] && break; sleep 600
  fi
done
echo "== $(date '+%F %T') dia.sh terminado"
