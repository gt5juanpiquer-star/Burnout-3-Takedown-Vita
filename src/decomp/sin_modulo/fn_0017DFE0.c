// @difftest args=al:u8,ecx:u8,edx:ptr ret=u8
/* 0x0017DFE0 — resultado de un choque según los bits (1, 4, 2) de 'a' y, si obj+0x4FA, también
 * de 'b': 4, 5, 6 o 9. Convención: a en AL, b en CL, obj en EDX. */
/* NOMBRE: (sin nombre) — resultado de un choque según los bits (1, 4, 2) de 'a' y, si obj+0x4FA, también * de 'b': 4, 5, 6 o 9. Convención: a en AL, b en CL, obj en EDX. */
#include "decomp/decomp.h"

uint8_t fn_0017DFE0(uint8_t a, uint8_t b, uint32_t o)
{
    XB_COV(754);
    XB_SIN_ENT("fn_0017DFE0"); /* SINENT */
    if (a & 1) return 4;
    if (U8(o, 0x4FA) == 0) {
        if ((a & 4) == 0) return ((a & 2) != 2) ? 9 : 5;
    } else {
        if (b & 1) return 4;
        if ((a & 4) == 0 || (b & 4) == 0) {
            if ((a & 2) && (b & 2)) return 5;
            return 9;
        }
    }
    return 6;
}
