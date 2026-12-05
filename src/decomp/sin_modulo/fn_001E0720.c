// @difftest args=s0:ptr ret=st0
/* 0x001E0720 — suma de los cuadrados de los tres productos escalares entre tres vectores
 * tridimensionales consecutivos (+0x00, +0x10, +0x20): (v2·v0)^2 + (v1·v2)^2 + (v1·v0)^2.
 * Convención: puntero en la pila [esp + 4] (cdecl / ret), resultado en ST(0). */
#include "decomp/decomp.h"
#include "decomp/x87.h"

float fn_001E0720(uint32_t a)
{
    x87_t t0 = x87_mul(x87_ld(F32(a, 0x14)), x87_ld(F32(a, 0x24)));
    x87_t t1 = x87_mul(x87_ld(F32(a, 0x20)), x87_ld(F32(a, 0x10)));
    x87_t v1 = x87_add(t0, t1);
    x87_t t2 = x87_mul(x87_ld(F32(a, 0x18)), x87_ld(F32(a, 0x28)));
    v1 = x87_add(v1, t2);

    x87_t t3 = x87_mul(x87_ld(F32(a, 0x20)), x87_ld(F32(a, 0x00)));
    x87_t t4 = x87_mul(x87_ld(F32(a, 0x24)), x87_ld(F32(a, 0x04)));
    x87_t v2 = x87_add(t3, t4);
    x87_t t5 = x87_mul(x87_ld(F32(a, 0x28)), x87_ld(F32(a, 0x08)));
    v2 = x87_add(v2, t5);

    x87_t t6 = x87_mul(x87_ld(F32(a, 0x14)), x87_ld(F32(a, 0x04)));
    x87_t t7 = x87_mul(x87_ld(F32(a, 0x10)), x87_ld(F32(a, 0x00)));
    x87_t v3 = x87_add(t6, t7);
    x87_t t8 = x87_mul(x87_ld(F32(a, 0x18)), x87_ld(F32(a, 0x08)));
    v3 = x87_add(v3, t8);

    x87_t s0 = x87_mul(v2, v2);
    x87_t s1 = x87_mul(v1, v1);
    x87_t s2 = x87_add(s0, s1);
    x87_t s3 = x87_mul(v3, v3);
    x87_t res = x87_add(s2, s3);

    return x87_f32d(res);
}
