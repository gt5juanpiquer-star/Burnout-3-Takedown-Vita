// @difftest args=eax:u32 ret=u32
/* 0x0003D6B0 — tamaño asociado a un tipo: 3, 5, 0x11, 0x1C -> 0x10; 6, 7, 0x12, 0x1E, 0x2E -> 0x20;
 * el resto 0. Convención original: tipo en EAX. */
/* NOMBRE: (sin nombre) — tamaño asociado a un tipo: 3, 5, 0x11, 0x1C -> 0x10; 6, 7, 0x12, 0x1E, 0x2E -> 0x20; * el resto 0. Convención original: tipo en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0003D6B0(uint32_t t)
{
    XB_COV(182);
    XB_SIN_ENT("fn_0003D6B0"); /* SINENT */
    switch (t) {
    case 3: case 5: case 0x11: case 0x1C:            return 0x10;
    case 6: case 7: case 0x12: case 0x1E: case 0x2E: return 0x20;
    default:                                         return 0;
    }
}
