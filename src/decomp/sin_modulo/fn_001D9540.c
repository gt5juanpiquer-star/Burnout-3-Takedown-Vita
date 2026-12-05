// @difftest args=s0:ptr ret=u32 globales=D_007596D0:vfn
/* 0x001D9540 — invoca la función apuntada por D_007596D0 con (0, a0, 0); si devuelve distinto de 0,
 * pone a 0 el global D_00759660 y devuelve a0; en caso contrario, devuelve 0.
 * Convención: cdecl, a0 en la pila (ret 0). */
#include "decomp/decomp.h"

uint32_t fn_001D9540(uint32_t a0)
{
    typedef uint32_t (*fn_cb_t)(uint32_t, uint32_t, uint32_t);
    if (XFN(fn_cb_t, U32(0x007596D0, 0))(0, a0, 0)) {
        U32(0x00759660, 0) = 0;
        return a0;
    }
    return 0;
}
