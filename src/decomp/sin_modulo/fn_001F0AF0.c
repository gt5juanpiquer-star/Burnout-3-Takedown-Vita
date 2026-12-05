// @difftest args=s0:u32 ret=u32 globales=D_00759598:idx
/* 0x001F0AF0 — asigna un valor (o el valor por defecto en +0x7596B4 si es 0) en +0x75969C,
 * indexado por el desplazamiento global D_00759598, y devuelve el valor asignado.
 * Convención: cdecl, argumento en la pila (ret 0). */
#include "decomp/decomp.h"

uint32_t fn_001F0AF0(uint32_t val)
{
    uint32_t ecx = U32(0x00759598, 0);
    if (!val) {
        val = U32(ecx, 0x007596B4);
    }
    U32(ecx, 0x0075969C) = val;
    return val;
}
