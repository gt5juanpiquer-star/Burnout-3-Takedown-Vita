// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32 ret=void calls=fn_00348B0C:ecx,s0,s1,s2,s3:pop
/* 0x00348F73 — envía un mensaje o evento a fn_00348B0C: si a1 == -1, emite el tipo 0x200 con el
 * valor en +0x268 duplicado; en caso contrario, guarda a2 en +0x298 y a1 en +0x294, y si a1 != 0,
 * emite el tipo 0x100 con a0 y a1.
 * Convención: thiscall (ECX), a0, a1 y a2 en la pila (ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00348F73(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2)
{
    if (a1 == 0xFFFFFFFFu) {
        uint32_t v = U32(o, 0x268);
        fn_00348B0C(o, 0x200, v, v, 0);
    } else {
        U32(o, 0x298) = a2;
        U32(o, 0x294) = a1;
        if (a1 != 0) {
            fn_00348B0C(o, 0x100, a0, a1, 0);
        }
    }
}
