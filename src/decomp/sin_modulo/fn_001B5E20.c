// @difftest args=ecx:ptr ret=void
/* 0x001B5E20 — inicializa un estado de 0x2C bytes; +0x14 y +0x1C vienen de D_004A2274 y
 * D_0049C4E0. Convención: p en ECX. */
/* NOMBRE: (sin nombre) — inicializa un estado de 0x2C bytes; +0x14 y +0x1C vienen de D_004A2274 y * D_0049C4E0. Convención: p en ECX. */
#include "decomp/decomp.h"

extern uint32_t D_004A2274, D_0049C4E0;

void fn_001B5E20(uint32_t p)
{
    XB_COV(1019);
    XB_SIN_ENT("fn_001B5E20"); /* SINENT */
    uint32_t v = D_0049C4E0;
    U32(p, 0x14) = D_004A2274;
    U32(p, 0x1C) = v;
    U32(p, 0x0) = 0; U32(p, 0x4) = 0; U32(p, 0x8) = 0; U32(p, 0xC) = 0; U32(p, 0x10) = 0;
    U32(p, 0x18) = 1;
    U32(p, 0x24) = 1;
    U8(p, 0x28) = 0;
    U32(p, 0x20) = 0;
}
