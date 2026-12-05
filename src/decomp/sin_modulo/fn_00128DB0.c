// @difftest args=eax:ptr,edx:s32,s0:ptr ret=u32
/* 0x00128DB0 — copia un vector 4D según el modo: 2 → obj+0x50, 3 → obj+0x60; si no, la
 * entrada D_003EC37C[modo] (de 0x40 bytes, +0xA0) de la tabla de +0x18. Convención: out en
 * EAX, modo en EDX, obj en la pila (cdecl). */
/* NOMBRE: (sin nombre) — copia un vector 4D según el modo: 2 → obj+0x50, 3 → obj+0x60; si no, la * entrada D_003EC37C[modo] (de 0x40 bytes, +0xA0) de la tabla de +0x18. Convención: out en * EAX, modo en EDX, obj en la pila (cdecl). */
#include "decomp/decomp.h"

extern const int32_t D_003EC37C[];

uint32_t fn_00128DB0(uint32_t out, int32_t modo, uint32_t o)
{
    XB_COV(458);
    XB_SIN_ENT("fn_00128DB0"); /* SINENT */
    uint32_t p;
    if (modo == 2) p = (uint32_t)(o + 0x50);
    else if (modo == 3) p = (uint32_t)(o + 0x60);
    else p = (uint32_t)((uint32_t)U32(o, 0x18) + D_003EC37C[modo] * 0x40 + 0xA0);
    U32(out, 0x0) = U32(p, 0x0);
    U32(out, 0x4) = U32(p, 0x4);
    U32(out, 0x8) = U32(p, 0x8);
    U32(out, 0xC) = U32(p, 0xC);
    return out;
}

