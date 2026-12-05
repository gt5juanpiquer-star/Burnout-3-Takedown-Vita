// @difftest args=eax:ptr ret=void
/* 0x00135F60 — suelta los dos objetos enlazados en obj->[0x158] y obj->[0x15C]: a cada uno le
 * activa el bit 2 del byte +0x37 y pone +0x24 y +0x28 a D_003B1A44; luego limpia los enlaces
 * (+0x158/+0x160 y +0x15C/+0x164) y +0x148.
 * Convención original: obj en EAX.  Prueba: tests/difftest/fn_00135F60.py */
/* NOMBRE: (sin nombre) — suelta los dos objetos enlazados en obj->[0x158] y obj->[0x15C]: a cada uno le * activa el bit 2 del byte +0x37 y pone +0x24 y +0x28 a D_003B1A44; luego limpia los enlaces * (+0x158/+0x160 y +0x15C/+0x164) y +0x148. * Convención original: o */
#include "decomp/decomp.h"

extern const float D_003B1A44;

static void release(uint32_t o)
{
    U8(o, 0x37) |= 4;
    F32(o, 0x28) = D_003B1A44;
    F32(o, 0x24) = D_003B1A44;
}

void fn_00135F60(uint32_t obj)
{
    XB_COV(516);
    XB_SIN_ENT("fn_00135F60"); /* SINENT */
    uint32_t a = U32(obj, 0x158), b;
    if (a) {
        release(a);
        U32(obj, 0x158) = 0;
        U32(obj, 0x160) = 0;
    }
    b = U32(obj, 0x15C);
    if (b) {
        release(b);
        U32(obj, 0x15C) = 0;
        U32(obj, 0x164) = 0;
    }
    U32(obj, 0x148) = 0;
}
