// @difftest args=s0:ptr ret=u32 globales=D_0041B7D4:ptr calls=fn_001E11C0::ptr|fn_001FF1E0:s0
/* 0x001F5B70 — comprueba si el tipo en +0 es 0x001F5A80; si coincide, obtiene o inicializa el objeto global
 * en D_0041B7D4 (fn_001E11C0) y comprueba su estado con fn_001FF1E0 (devuelve 1 si el resultado es 1, 0 si no);
 * si no coincide, devuelve 1. Convención: cdecl, argumento en la pila (ret). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F5B70(uint32_t p)
{
    if (U32(p, 0) == 0x001F5A80) {
        uint32_t obj = U32(0x0041B7D4, 0);
        if (!obj) {
            obj = fn_001E11C0();
            U32(0x0041B7D4, 0) = obj;
        }
        return fn_001FF1E0(obj) == 1;
    }
    return 1;
}
