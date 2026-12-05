// @difftest args=s0:vfn,s1:u32 ret=void globales=D_0041B80C:ptr min=355
/* 0x001F5FC0 — recorre la lista circular con cabecera en D_0041B80C llamando a cb(nodo - 4, d)
 * mientras no devuelva 0. Convención: cdecl (cb y d en la pila). */
#include "decomp/decomp.h"

typedef uint32_t (*fn_001F5FC0_cb_t)(uint32_t, uint32_t);

void fn_001F5FC0(uint32_t cb, uint32_t d)
{
    uint32_t n = U32(0x0041B80C, 0);
    while (n != 0x0041B80Cu) {
        if (XFN(fn_001F5FC0_cb_t, cb)(n - 4, d) == 0)
            break;
        n = U32(n, 0);
    }
}
