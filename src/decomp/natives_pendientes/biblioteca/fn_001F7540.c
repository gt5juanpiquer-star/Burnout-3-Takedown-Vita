// @difftest args=s0:ptr ret=void
/* 0x001F7540 — inicializa campos y orientación de un objeto (+0x30 y +0x3C a cero, +0x48..+0x58
 * con vector identidad y ceros, +0x5C a 1.0f, calcula +0x60..+0x68 mediante x87 a partir de +0x48..+0x50
 * y la constante D_003B1AA0, y fija +0x6C a 0xB). Convención: cdecl, objeto en la pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/x87.h"

void fn_001F7540(uint32_t a)
{
    x87_t s1, s0, s2, t0, t1;

    F32(a, 0x30) = 0.0f;
    F32(a, 0x34) = 0.0f;
    F32(a, 0x38) = 0.0f;
    F32(a, 0x3C) = 0.0f;
    F32(a, 0x40) = 0.0f;
    F32(a, 0x44) = 0.0f;
    F32(a, 0x54) = 0.0f;
    F32(a, 0x58) = 0.0f;
    F32(a, 0x48) = 0.0f;
    F32(a, 0x4C) = 1.0f;
    F32(a, 0x50) = 0.0f;

    s1 = x87_mul(x87_ld(F32(a, 0x50)), x87_ld(F32(0x003B1AA0, 0)));
    F32(a, 0x5C) = 1.0f;
    s0 = x87_sub(x87_ld(F32(a, 0x4C)), s1);
    U32(a, 0x6C) = 0xB;
    F32(a, 0x60) = x87_f32(s0);

    s2 = x87_sub(s1, x87_ld(F32(a, 0x48)));
    F32(a, 0x64) = x87_f32(s2);

    t0 = x87_mul(x87_ld(F32(a, 0x48)), x87_ld(F32(0x003B1AA0, 0)));
    t1 = x87_mul(x87_ld(F32(a, 0x4C)), x87_ld(F32(0x003B1AA0, 0)));
    F32(a, 0x68) = x87_f32(x87_sub(t0, t1));
}
