#!/usr/bin/env python3
"""gen_comparador.py DIR [--mem EXPR:LEN ...] — prepara la verificación de una función nativa nueva contra su versión elevada.

Mueve src/platform/vita/boot_lift/fn_DIR.c a src/platform/vita/caliente/fn_DIR_cal.c renombrando la función a fn_DIR_elev,
le añade el selector (elevada / nativa / comparador) y apunta DIR en docs/decomp/caliente.txt (la nativa de
src/decomp/sin_modulo/fn_DIR.c se compila entonces como fn_DIR_nat).

Comparador (B3_CMPNAT en el Mac, ux0:data/burnout3/comparar_nat.on en la Vita): guarda las zonas de memoria de --mem
(expresiones en C con los nombres de los argumentos, p. ej. "esi+0x770:16"), ejecuta la elevada, guarda lo que dejó,
restaura, ejecuta la nativa y compara bit a bit el valor devuelto y las zonas; se queda con lo de la elevada.
El interruptor de la Vita se mira cada 4096 llamadas (no una llamada al sistema por llamada).
"""
import os, re, sys

R = os.path.join(os.path.dirname(os.path.abspath(__file__)), '..', '..')
args = sys.argv[1:]
d = args[0].upper().rjust(8, '0')
mem = []
i = 1
while i < len(args):
    if args[i] == '--mem':
        e, n = args[i + 1].rsplit(':', 1); mem.append((e, int(n, 0))); i += 2
    else:
        sys.exit('argumento desconocido: ' + args[i])

src = os.path.join(R, 'src/platform/vita/boot_lift/fn_%s.c' % d)
dst = os.path.join(R, 'src/platform/vita/caliente/fn_%s_cal.c' % d)
t = open(src).read()
m = re.search(r'^(uint32_t|float|void|int32_t|uint8_t|uint16_t)\s+fn_%s\(([^)]*)\)\s*$' % d, t, re.M)
if not m:
    sys.exit('no encuentro la definición de fn_%s' % d)
ret, params = m.group(1), m.group(2).strip()
names = [p.split()[-1] for p in params.split(',')] if params and params != 'void' else []
t = t[:m.start()] + '%s fn_%s_elev(%s)' % (ret, d, params) + t[m.end():]
an = ', '.join(names)
tot = sum(n for _, n in mem)
lines = []
lines.append('\n/* (gen_comparador.py) selector: elevada si elev_caliente.txt la pide, nativa por defecto y, con el comparador encendido,')
lines.append(' * las dos (primero la elevada) comparando el valor devuelto%s; se queda con lo de la elevada. */' % (' y ' + ', '.join('%s[%d]' % x for x in mem) if mem else ''))
lines.append('#include <string.h>')
lines.append('int xk_elev_cal(uint32_t);')
lines.append('%s fn_%s_nat(%s);' % (ret, d, params or 'void'))
lines.append('extern void boot_log(const char *, ...);')
lines.append('#ifdef XB_HOST')
lines.append('#include <stdlib.h>')
lines.append('static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }')
lines.append('#else')
lines.append('#include <psp2/io/stat.h>')
lines.append('static int cmp_on_(void) { static int v; static unsigned c; if ((c++ & 0xFFFu) == 0) { SceIoStat s; v = sceIoGetstat("ux0:data/burnout3/comparar_nat.on", &s) >= 0; } return v; }')
lines.append('#endif')
lines.append('%s fn_%s(%s)' % (ret, d, params or 'void'))
lines.append('{')
lines.append('    static unsigned n_, d_; int mal_ = 0;')
lines.append('    if (xk_elev_cal(0x%sU)) %sfn_%s_elev(%s);' % (d, 'return ' if ret != 'void' else '', d, an) + (' ' if ret != 'void' else ' return;'))
lines.append('    if (!cmp_on_()) %sfn_%s_nat(%s);' % ('return ' if ret != 'void' else '', d, an) + ('' if ret != 'void' else ' return;'))
if ret == 'void':
    lines[-2] = '    if (xk_elev_cal(0x%sU)) { fn_%s_elev(%s); return; }' % (d, d, an)
    lines[-1] = '    if (!cmp_on_()) { fn_%s_nat(%s); return; }' % (d, an)
lines.append('    {')
if tot:
    lines.append('        uint8_t a_[%d], e_[%d]; uint32_t q_ = 0;' % (tot, tot))
    o = 0
    for e, n in mem:
        lines.append('        memcpy(a_ + %d, (void *)&U8((uint32_t)(%s), 0), %d);' % (o, e, n)); o += n
if ret != 'void':
    lines.append('        %s re_, rn_;' % ret)
    lines.append('        re_ = fn_%s_elev(%s);' % (d, an))
else:
    lines.append('        fn_%s_elev(%s);' % (d, an))
o = 0
for e, n in mem:
    lines.append('        memcpy(e_ + %d, (void *)&U8((uint32_t)(%s), 0), %d); memcpy((void *)&U8((uint32_t)(%s), 0), a_ + %d, %d);' % (o, e, n, e, o, n)); o += n
if ret != 'void':
    lines.append('        rn_ = fn_%s_nat(%s); n_++;' % (d, an))
    lines.append('        if (memcmp(&re_, &rn_, sizeof re_)) { mal_ = 1; if (d_ < 20) { uint32_t x_ = 0, y_ = 0; memcpy(&x_, &re_, sizeof re_ < 4 ? sizeof re_ : 4); memcpy(&y_, &rn_, sizeof rn_ < 4 ? sizeof rn_ : 4); boot_log("CMPNAT %s devuelve elev=%%08X nat=%%08X", x_, y_); } }' % d.lstrip('0'))
else:
    lines.append('        fn_%s_nat(%s); n_++;' % (d, an))
o = 0
for k, (e, n) in enumerate(mem):
    lines.append('        if (memcmp((void *)&U8((uint32_t)(%s), 0), e_ + %d, %d)) { mal_ = 1; if (d_ < 20) boot_log("CMPNAT %s zona %d distinta"); }' % (e, o, n, d.lstrip('0'), k))
    o += n
if tot:
    o = 0
    lines.append('        if (mal_) {')
    for e, n in mem:
        lines.append('            memcpy((void *)&U8((uint32_t)(%s), 0), e_ + %d, %d);' % (e, o, n)); o += n
    lines.append('        }')
    lines.append('        (void)q_;')
lines.append('        if (mal_) d_++;')
lines.append('        if ((n_ & 0x3FFu) == 0) boot_log("CMPNAT %s llamadas=%%u diferencias=%%u", n_, d_);' % d.lstrip('0'))
if ret != 'void':
    lines.append('        return re_;')
lines.append('    }')
lines.append('}')
open(dst, 'w').write(t + '\n'.join(lines) + '\n')
os.remove(src)
cl = os.path.join(R, 'docs/decomp/caliente.txt')
cur = open(cl).read().split()
if d not in cur:
    with open(cl, 'a') as f:
        f.write(d + '\n')
print('listo:', os.path.relpath(dst, R), '| firma:', ret, params)
