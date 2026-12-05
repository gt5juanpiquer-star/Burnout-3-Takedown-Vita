// @difftest args=ecx:ptr ret=void virtuales=t0 minv=40 cases=10000 min=150
/* 0x00013B90 — cierra el estado: +0x1C0 = 1, método 2 del objeto de +0x1BC y método 4 del de
 * +0x1B8 (si existen), método 3 del objeto incrustado en +0x1D0, D_003FAA18 = 2 y +0x244 = 0x18.
 * Convención: thiscall (obj en ECX). */
/* NOMBRE: (sin nombre) — cierra el estado: +0x1C0 = 1, método 2 del objeto de +0x1BC y método 4 del de * +0x1B8 (si existen), método 3 del objeto incrustado en +0x1D0, D_003FAA18 = 2 y +0x244 = 0x18. * Convención: thiscall (obj en ECX). */
#include "decomp/decomp.h"

typedef void (*m0)(uint32_t self);
extern uint32_t D_003FAA18;

void fn_00013B90(uint32_t o)
{
    XB_COV(37);
    XB_SIN_ENT("fn_00013B90"); /* SINENT */
    uint32_t x = U32(o, 0x1BC);
    U8(o, 0x1C0) = 1;
    if (x) XFNV(m0, U32(U32(x, 0), (2) * 4))(x);
    x = U32(o, 0x1B8);
    if (x) XFNV(m0, U32(U32(x, 0), (4) * 4))(x);
    x = o + 0x1D0;
    XFNV(m0, U32(U32(x, 0), (3) * 4))(x);
    D_003FAA18 = 2;
    U32(o, 0x244) = 0x18;
}
