// @difftest args=s0:u32 ret=void globales=D_00759598:idx
/* 0x001F0AD0 — asigna un valor en +0x7596A0 respecto a la base indicada por la global 0x00759598;
 * si el argumento es cero, toma como valor de respaldo el de +0x7596B8.
 * Convención: cdecl, argumento en la pila (esp + 4). */
#include "decomp/decomp.h"

void fn_001F0AD0(uint32_t val)
{
    uint32_t ecx = U32(0x00759598, 0);
    if (!val) {
        val = U32(ecx, 0x007596B8);
    }
    U32(ecx, 0x007596A0) = val;
}
