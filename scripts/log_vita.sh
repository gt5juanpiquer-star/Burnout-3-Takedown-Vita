#!/bin/bash
# Recibe en el Mac el log que la app manda por UDP (ver src/platform/vita/logred.h).
# En la Vita: ux0:data/burnout3/log_host.txt con "IP_DEL_MAC 18194".
# Uso: scripts/log_vita.sh [puerto] [fichero]   (Ctrl+C para salir)
PUERTO="${1:-18194}"
SALIDA="${2:-$(cd "$(dirname "$0")/.." && pwd)/build/vita-real.log}"
echo "Escuchando el log de la Vita en UDP $PUERTO -> $SALIDA"
exec nc -u -l "$PUERTO" | tee "$SALIDA"
