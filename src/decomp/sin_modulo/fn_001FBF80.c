// @difftest args=s0:ptr,s1:idx4,s2:ptr,s3:ptr ret=u32 campos=a0+4:=a2,a2+8:=a2+0x10,a2+0x10:vfn,a2+0x18:vfn,a2+0x20:vfn,a2+0x28:vfn min=365
/* 0x001FBF80 — ejecuta la función indirecta indexada por a2 en la tabla de descriptores
 * obtenida desde a1 (+4 -> +8 + a2*8), pasándole U32(a1, 0), el identificador de 16 bits en +4
 * y la dirección de a1; si a4 es no nulo, escribe 1 si la llamada devolvió no nulo y a1 != 0
 * (0 en caso contrario); devuelve el valor resultante de a1.
 * Convención: cdecl (argumentos en la pila: a1, a2, a3, a4; retorno en EAX). */
#include "decomp/decomp.h"

typedef uint32_t (*fn_001FBF80_cb)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001FBF80(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t sp = xb_pila_sp;
    uint32_t l = xb_local(16);
    uint32_t desc = U32(a1, 4);
    uint32_t table = U32(desc, 8);
    uint32_t entry = table + a2 * 8;
    uint32_t fn = U32(entry, 0);
    uint32_t id = U16(entry, 4);
    uint32_t res;
    uint32_t v;

    U32(l, 0) = a1;
    res = XFN(fn_001FBF80_cb, fn)(U32(a1, 0), id, l);

    v = res ? a1 : 0;
    if (a4) {
        U32(a4, 0) = (v != 0) ? 1 : 0;
    }

    a1 = U32(l, 0);
    xb_local_fin(sp);
    return a1;
}
