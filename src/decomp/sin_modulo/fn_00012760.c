// @difftest args=ecx:ptr ret=void virtuales=t0 minv=40 cases=3000 min=100
/* 0x00012760 — reinicia el estado: +0x1B8 = +0x1BC = 0, +0x1C0 = 1, llama al método 0 del objeto
 * incrustado en +0x1D0 y pone +0x244 = 1. Convención: thiscall (obj en ECX). */
/* NOMBRE: (sin nombre) — reinicia el estado: +0x1B8 = +0x1BC = 0, +0x1C0 = 1, llama al método 0 del objeto * incrustado en +0x1D0 y pone +0x244 = 1. Convención: thiscall (obj en ECX). */
#include "decomp/decomp.h"

typedef void (*m0)(uint32_t self);

void fn_00012760(uint32_t o)
{
    XB_COV(36);
    XB_SIN_ENT("fn_00012760"); /* SINENT */
    uint32_t x = o + 0x1D0;
    U32(o, 0x1B8) = 0;
    U32(o, 0x1BC) = 0;
    U8(o, 0x1C0) = 1;
    XFNV(m0, U32(U32(x, 0), (0) * 4))(x);
    U32(o, 0x244) = 1;
}
