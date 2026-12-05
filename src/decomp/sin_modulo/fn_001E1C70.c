// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x001E1C70 — si +0 == +4 en tag, actualiza +8 al menor de +8 (si > 0) y +0 + size, pone +0xC a 1
 * y devuelve 1; si no, devuelve 0. Convención: cdecl (tag y size en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E1C70(uint32_t tag, uint32_t size)
{
    uint32_t ecx = U32(tag, 0);
    if (ecx != U32(tag, 4))
        return 0;
    int32_t edx = S32(tag, 8);
    if (edx <= 0) {
        U32(tag, 8) = ecx + size;
    } else if ((int32_t)size < edx) {
        U32(tag, 8) = ecx + size;
    }
    U32(tag, 0xC) = 1;
    return 1;
}
