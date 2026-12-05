// @difftest ret=void
/* 0x002B12C0 — inicializa una variable global de cuatro componentes (0x00571E38)
 * con D_003B1AF0, 0.0f, D_003B1A44 y D_003B1A44. Convención: void(void). */
#include "decomp/decomp.h"

void fn_002B12C0(void)
{
    F32(0x00571E38, 0) = F32(0x003B1AF0, 0);
    F32(0x00571E3C, 0) = 0.0f;
    F32(0x00571E40, 0) = F32(0x003B1A44, 0);
    F32(0x00571E44, 0) = F32(0x003B1A44, 0);
}
