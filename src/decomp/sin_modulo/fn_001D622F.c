// @difftest args=ebp:ptr,ebx:ptr ret=void globales=D_0036BC1C:vfn min=393
/* 0x001D622F — si el indicador en [ebp-0x1A] no es cero, invoca la función apuntada
 * por 0x0036BC1C pasando el parámetro en [ebx+0x580].
 * Convención: ebp y ebx en registros. */
#include "decomp/decomp.h"

typedef void (*fn_36bc1c_t)(uint32_t);

void fn_001D622F(uint32_t ebp, uint32_t ebx)
{
    if (U8(ebp - 0x1A, 0) != 0) {
        XFN(fn_36bc1c_t, U32(0x0036BC1C, 0))(U32(ebx, 0x580));
    }
}
