// @difftest args=eax:ptr,xmm0:f32 ret=void
/* 0x00011560 — obj->[4] = valor. Convención original: obj en EAX, valor en XMM0. */
/* NOMBRE: (sin nombre) — obj->[4] = valor. Convención original: obj en EAX, valor en XMM0. */
#include "decomp/decomp.h"

void fn_00011560(uint32_t obj, float v)
{
    XB_COV(10);
    XB_SIN_ENT("fn_00011560"); /* SINENT */
    F32(obj, 4) = v;
}
