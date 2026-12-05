#!/usr/bin/env python3
"""elevar_lista.py LISTA.txt [--deshacer] — sustituye cada nativa de la lista (una dirección hex por línea) por su versión ELEVADA regenerada con lift.py
(boot_lift), apartando la nativa en build/decomp/nativas_off_zona/. Con --deshacer devuelve las nativas. Sirve para saber si un fallo viene de una nativa:
después hay que ejecutar tools/decomp/gen_protos_ajuste.py --escribir y regenerar las tablas (rm build/vita/generated/{faltan,tabla_fn,ctors}.c xb_defsyms.rsp)."""
import sys, os, subprocess, shutil, re
R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..'); os.chdir(R)
OFF = 'build/decomp/nativas_off_zona'; os.makedirs(OFF, exist_ok=True)
lista = [l.strip().upper().replace('FN_', '') for l in open(sys.argv[1]) if l.strip()]
deshacer = '--deshacer' in sys.argv
ok = fallo = 0
for a in lista:
    a = a.lstrip('0X') if a.startswith('0X') else a
    a = ('%08X' % int(a, 16)); n = 'fn_' + a
    nat = 'src/decomp/sin_modulo/%s.c' % n; ele = 'src/platform/vita/boot_lift/%s.c' % n; off = '%s/%s.c' % (OFF, n)
    if deshacer:
        if os.path.exists(off):
            shutil.move(off, nat)
            if os.path.exists(ele): os.remove(ele)
            ok += 1
        continue
    if not os.path.exists(nat): continue
    r = subprocess.run([sys.executable, 'tools/decomp/lift.py', '0x' + a, '--sin-tag'], capture_output=True, text=True)
    if r.returncode or ('fn_%s(' % a) not in r.stdout:
        fallo += 1; print('NO ELEVA', n); continue
    s = r.stdout
    s = s.replace('#include "decomp/lift_ext.h"\n', '#include "decomp/lift_ext.h"\n#define fn_%s xb_proto_ajeno_%s\n#include "decomp/protos.h"\n#undef fn_%s\n' % (a, a, a), 1)
    s = s.replace('#include "decomp/lift.h"\n#include "decomp/protos.h"\n', '#include "decomp/lift.h"\n', 1) if '#define fn_%s' % a in s and s.count('#include "decomp/protos.h"') > 1 else s
    open(ele, 'w').write(s); shutil.move(nat, off); ok += 1
print('hecho: %d, sin elevar: %d' % (ok, fallo))
