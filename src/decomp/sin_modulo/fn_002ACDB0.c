// @difftest ret=void
/* 0x002ACDB0 — suma el flotante global D_003B1BA4 a tres valores en D_005715D8..D_005715E0
 * y escribe los resultados en D_005715E4..D_005715EC.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002ACDB0(void)
{
    float val = F32(0x003B1BA4, 0);
    F32(0x005715E4, 0) = F32(0x005715D8, 0) + val;
    F32(0x005715E8, 0) = F32(0x005715DC, 0) + val;
    F32(0x005715EC, 0) = F32(0x005715E0, 0) + val;
}
