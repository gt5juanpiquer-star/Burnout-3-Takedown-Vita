#!/usr/bin/env python3
"""parchear_rep.py — sustituye en las funciones elevadas los bucles `rep movs/stos` (un XB_PUNTO y dos xb_ea por elemento) por copias/rellenos en bloque
cuando es seguro (RAM normal, sin solape que cambie el resultado); si no, se mantiene el bucle original. Idempotente."""
import glob, re, sys
LIM = "(((%s) & 0x7FFFFFFFu) + (ecx) * %d < 0x4000000u && (%s) < 0xF0000000u)"
def blk(nombre, tam, mov, orig):
    if mov:
        cond = "!lf_df && ecx >= 4u && ecx < 0x400000u && " + LIM % ("edi", tam, "edi") + " && " + LIM % ("esi", tam, "esi")
        cuerpo = ("{ uint8_t *d_ = (uint8_t *)xb_ea(edi), *s_ = (uint8_t *)xb_ea(esi); uint32_t n_ = ecx * %d; "
                  "if (!(d_ > s_ && d_ < s_ + n_)) { memmove(d_, s_, n_); edi += n_; esi += n_; ecx = 0; XB_PUNTO(); } }" % tam)
    else:
        cond = "!lf_df && ecx >= 4u && ecx < 0x400000u && " + LIM % ("edi", tam, "edi")
        if tam == 4: rell = "{ uint32_t k_; for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 4u * k_, &eax, 4); }"
        elif tam == 2: rell = "{ uint32_t k_; uint16_t v_ = LO16(eax); for (k_ = 0; k_ < ecx; k_++) memcpy(d_ + 2u * k_, &v_, 2); }"
        else: rell = "memset(d_, LO8(eax), ecx);"
        cuerpo = "{ uint8_t *d_ = (uint8_t *)xb_ea(edi); %s edi += ecx * %d; ecx = 0; XB_PUNTO(); }" % (rell, tam)
    return "if (" + cond + ") " + cuerpo + "\n    if (ecx) " + orig
PATRONES = [
 ("while (ecx) { XB_PUNTO(); U32(edi, 0) = U32(esi, 0); esi += (lf_df ? -4 : 4); edi += (lf_df ? -4 : 4); ecx--; }", 4, True),
 ("while (ecx) { XB_PUNTO(); U32(edi, 0) = eax; edi += (lf_df ? -4 : 4); ecx--; }", 4, False),
 ("while (ecx) { XB_PUNTO(); U8(edi, 0) = U8(esi, 0); esi += (lf_df ? -1 : 1); edi += (lf_df ? -1 : 1); ecx--; }", 1, True),
 ("while (ecx) { XB_PUNTO(); U8(edi, 0) = LO8(eax); edi += (lf_df ? -1 : 1); ecx--; }", 1, False),
 ("while (ecx) { XB_PUNTO(); U16(edi, 0) = LO16(eax); edi += (lf_df ? -2 : 2); ecx--; }", 2, False),
]
tot = 0; ficheros = 0
for f in (sys.argv[1:] or glob.glob("src/platform/vita/boot_lift/fn_*.c")):
    s = open(f).read(); o = s
    for orig, tam, mov in PATRONES:
        if orig in s and ("if (ecx) " + orig) not in s:      # ya parcheado: no se repite
            s = s.replace(orig, blk("x", tam, mov, orig)); 
    if s != o:
        if "string.h" not in s: s = s.replace('#include "decomp/decomp.h"', '#include <string.h>\n#include "decomp/decomp.h"', 1)
        open(f, "w").write(s); ficheros += 1
print("ficheros parcheados:", ficheros)
