#!/bin/bash
# probar_mundo.sh FICHERO.self [etiqueta] — sube el binario, va a la carrera con el piloto (Single Event → Race), captura a los ~25 s y dice si el mundo 3D se dibuja
# ("RESULTADO: BIEN", zona central con imagen) o sale negro ("RESULTADO: MAL"); "RESULTADO: ERROR" si no llega a carrera. Captura en /tmp/mundo_ETIQUETA.png.
cd "$(dirname "$0")/.."
V=${VITA_IP:-192.168.1.141}; S=${1:?binario}; E=${2:-prueba}
scripts/subir_eboot.sh "$S" || { echo "RESULTADO: ERROR subida"; exit 1; }
for intento in 1 2; do
  scripts/reinicia_juego.sh 2>&1 | tail -1
  for i in $(seq 1 60); do grep -aq 'HSM=567560' /tmp/vita_vivo.log && break; sleep 5; done
  grep -aq 'HSM=567560' /tmp/vita_vivo.log && break
  echo "no llegó a carrera (intento $intento): $(grep -a -o 'HSM=[0-9A-F]*' /tmp/vita_vivo.log | uniq | tail -3 | tr '\n' ' ')"
done
grep -aq 'HSM=567560' /tmp/vita_vivo.log || { echo "RESULTADO: ERROR no llega a carrera"; exit 1; }
sleep 25; rm -f /tmp/captura.ppm
scripts/captura_vita.sh /tmp/mundo_$E.png >/dev/null 2>&1
python3 - "$E" <<'PY'
import sys
from PIL import Image
im=Image.open('/tmp/mundo_%s.png'%sys.argv[1]).convert('L'); w,h=im.size
c=im.crop((w//5,h//4,w*4//5,h*3//4)); px=list(c.getdata()); n=sum(1 for p in px if p>24)
f=100.0*n/len(px); print("zona central con imagen: %.1f %%"%f); print("RESULTADO: BIEN" if f>20 else "RESULTADO: MAL")
PY
grep -a "FASES ms" /tmp/vita_vivo.log | tail -2 | sed 's/.*total=\([0-9]*\).*/  FASES total=\1/'
