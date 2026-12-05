// @difftest args=ebp:ptr,ebx:ptr ret=void globales=D_0036BC1C:vfn campos=a1+0x580:u32
/* 0x001D6423 — comprueba un indicador en [ebp - 0x19] y, si no es cero, invoca la
 * función apuntada por 0x0036BC1C pasando el campo [ebx + 0x580].
 * Convención: ebp y ebx en registros. */
#include "decomp/decomp.h"

typedef void (*fn_call_t)(uint32_t);

void fn_001D6423(uint32_t ebp, uint32_t ebx)
{
    if (U8(ebp - 0x19, 0) != 0) {
        XFN(fn_call_t, U32(0x0036BC1C, 0))(U32(ebx, 0x580));
    }
}
