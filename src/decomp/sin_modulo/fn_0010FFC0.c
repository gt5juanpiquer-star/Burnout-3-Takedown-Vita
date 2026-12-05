// @difftest args=ecx:ptr ret=u8
/* 0x0010FFC0 — categoría según el tipo (byte 0): 0,2 → 0; 1 → 1; 3 → 2; 4 → 3 o 5 según si
 * el byte +0x242B del objeto de +0xC es D_0073BF3C; resto → 6. Convención: obj en ECX. */
/* NOMBRE: (sin nombre) — Note `FUN_0010FBC0`'s jump table @0x0010FC04 sends type 7 to the same class-6 || `FUN_0010FBC0` maps type → interaction class: */
#include "decomp/decomp.h"

extern int8_t D_0073BF3C;

uint8_t fn_0010FFC0(uint32_t o)
{
    XB_COV(389);
    XB_SIN_ENT("fn_0010FFC0"); /* SINENT */
    switch (U8(o, 0x0)) {
    case 0: case 2: return 0;
    case 1: return 1;
    case 3: return 2;
    case 4: return (S8(U32(o, 0xC), 0x242B) != D_0073BF3C) ? 5 : 3;
    default: return 6;
    }
}
