// @difftest args=s0:ptr,s1:ptr ret=void campos=a0+0:idx8 calls=fn_002000F0:s0
/* 0x0020A400 — copia los U32(src, 0) pares de entradas de src + 4 a dst, copiando la primera
 * palabra tal cual y transformando la segunda con fn_002000F0.
 * Convención: cdecl (src y dst en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0020A400(uint32_t src, uint32_t dst)
{
    uint32_t i = 0;
    if (U32(src, 0) > 0) {
        uint32_t p = src + 8;
        do {
            U32(dst, i * 8) = U32(p, -4);
            U32(dst, i * 8 + 4) = AJ_fn_002000F0(U32(p, 0));
            i++;
            p += 8;
        } while (i < U32(src, 0));
    }
}
