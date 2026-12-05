#!/bin/bash
# integrar_bloque.sh LO HI — integra las nativas de biblioteca (natives_pendientes/biblioteca) con dirección en [LO,HI] (hex): las copia a sin_modulo,
# añade a protos_nativas.h los prototipos de sus llamados (deducidos de calls=), retira las copias elevadas, parchea llamadores y compila con -k.
cd "$(dirname "$0")/.."
LO=$1; HI=$2
LISTA=$(python3 - "$LO" "$HI" <<'PY'
import sys,glob,os
lo,hi=int(sys.argv[1],16),int(sys.argv[2],16)
for f in sorted(glob.glob('src/decomp/natives_pendientes/biblioteca/fn_*.c')):
    a=int(os.path.basename(f)[3:11],16)
    if lo<=a<=hi and os.path.exists('src/platform/vita/boot_lift/'+os.path.basename(f)): print(os.path.basename(f)[:-2])
PY
)
echo "bloque $LO-$HI: $(echo $LISTA | wc -w) nativas"
for n in $LISTA; do cp src/decomp/natives_pendientes/biblioteca/$n.c src/decomp/sin_modulo/; done
python3 - $LISTA <<'PY'
import re,sys
sys.path.insert(0,'tools/decomp'); import auto_decomp as ad
ph=open('src/decomp/protos.h').read(); pn=open('src/decomp/protos_nativas.h').read(); nuevos=[]
for n in sys.argv[1:]:
    s=open(f'src/decomp/sin_modulo/{n}.c').read()
    m=re.search(r'calls=(\S+)',s.split('\n',1)[0]); falt=set()
    if m:
        for ent in m.group(1).split('|'):
            c=ent.split(':')[0]
            if c.startswith('fn_') and not re.search(r'\b%s\('%c,ph+pn+'\n'.join(nuevos)): falt.add(c)
    nuevos+=ad.protos_desde_tag(s,falt)
open('src/decomp/protos_nativas.h','a').write('\n'.join(nuevos)+'\n'); print('prototipos nuevos:',len(nuevos))
PY
python3 tools/decomp/protos_nativas_fix.py
python3 tools/decomp/integrar_nativas.py --escribir $LISTA 2>&1 | tail -3
(scripts/compilar.sh; cp /tmp/build_b3.log /tmp/build_k.log)
grep -a " error\|undefined\|multiple" /tmp/build_k.log | cut -c1-220 | sort -u | head -${MAXERR:-25}
tail -1 /tmp/build_k.log | cut -c1-100
