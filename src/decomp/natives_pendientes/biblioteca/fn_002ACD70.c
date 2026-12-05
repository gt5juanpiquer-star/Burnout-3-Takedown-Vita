// @difftest ret=void
/* 0x002ACD70 — suma tres constantes (D_0035C2BC, D_003B234C y D_003B2680) al global D_00571528 y
 * guarda los resultados en D_005715D8, D_005715DC y D_005715E0. Convención: cdecl sin
 * argumentos. */
#include "decomp/decomp.h"

void fn_002ACD70(void)
{
    float x = F32(0x00571528, 0);
    F32(0x005715D8, 0) = x + F32(0x0035C2BC, 0);
    F32(0x005715DC, 0) = x + F32(0x003B234C, 0);
    F32(0x005715E0, 0) = x + F32(0x003B2680, 0);
}
