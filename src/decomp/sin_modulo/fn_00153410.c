// @difftest args=eax:ptr ret=u32 campos=a0+0x54C:idx8 globales=D_004D56EC:ptr cases=4000
/* 0x00153410 — máquina de estados de un efecto temporizado (estado en +0x54C, switch con tabla):
 * 1 espera a que el objeto de +0x53C esté en el modo 0xB; 2 fija el fin (+0x560 = tiempo del objeto
 * (+0x238·+0x20) + 5000, salvo con el bit 3 de +0x564) y copia tres colores de la paleta
 * D_004D56EC a D_0045BED0..D8 (y D_0045BECC = D_003B1A54); 4 espera al fin; 3/5 apagan los
 * colores y vuelven a 1 (3 marca el bit 3 y +0x565 = 0; 5 lo quita y +0x565 = 1).
 * Convención: o en EAX. */
/* NOMBRE: (sin nombre) — máquina de estados de un efecto temporizado (estado en +0x54C, switch con tabla): * 1 espera a que el objeto de +0x53C esté en el modo 0xB; 2 fija el fin (+0x560 = tiempo del objeto * (+0x238·+0x20) + 5000, salvo con el bit 3 de +0x564) y c */
#include "decomp/decomp.h"

extern uint32_t D_004D56EC, D_0045BED0, D_0045BED4, D_0045BED8, D_0045BECC;
extern const uint32_t D_003B1A54;

uint32_t fn_00153410(uint32_t o)
{
    XB_COV(628);
    XB_SIN_ENT("fn_00153410"); /* SINENT */
    uint32_t x, c, t, a, b, d;
    switch (U32(o, 0x54C)) {
    case 1:
        if (!U32(o, 0x540) || U8(o, 0x565)) return o;
        x = U32(o, 0x53C);
        if (!x || U32(x, 0x24) != 0xB) return o;
        U32(o, 0x54C) = 2;
        /* sigue */
    case 2:
        if (!(U8(o, 0x564) & 8)) {
            x = U32(o, 0x53C);
            U32(o, 0x560) = U32(x, 0x238) * U32(x, 0x20) + 5000;
        }
        c = U32(o, 0x540);
        t = U32(D_004D56EC, 0xC);
        a = U32(t, U32(c, 0xC) * 4);
        b = U32(t, U32(c, 0x10) * 4);
        d = U32(t, U32(c, 8) * 4);
        D_0045BED4 = b;
        D_0045BED8 = a;
        D_0045BED0 = d;
        D_0045BECC = D_003B1A54;
        U32(o, 0x54C) = 4;
        /* sigue */
    case 4:
        x = U32(o, 0x53C);
        if ((int32_t)(U32(x, 0x238) * U32(x, 0x20)) < S32(o, 0x560)) return o;
        U32(o, 0x54C) = 5;
        /* sigue */
    case 3:
    case 5:
        D_0045BED0 = 0;
        D_0045BED4 = 0;
        D_0045BED8 = 0;
        if (U32(o, 0x54C) == 3) {
            U8(o, 0x565) = 0;
            U8(o, 0x564) |= 8;
        } else {
            U8(o, 0x565) = 1;
            U8(o, 0x564) &= 0xF7;
        }
        U32(o, 0x54C) = 1;
        return o;
    default:
        return o;
    }
    return o;
}

