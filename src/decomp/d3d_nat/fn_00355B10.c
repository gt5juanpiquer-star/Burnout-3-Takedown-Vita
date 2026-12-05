// @difftest args=s0:ptr,s1:ptr ret=void globales=D_0035FEE8:ptr
/* 0x00355B10 — calcula dos rectángulos (x, y, ancho, alto → 4 palabras) a partir del objeto global
 * en 0x0035FEE8: out1 = (A + C, B - D, (ef4-ef0)... ver abajo, 0) y out2 = (C, D, s3, 0), con
 * A = ild(+0xEE0)·F(+0x95C) + F(+0xEF8), B = ild(+0xEE4)·F(+0x960) + F(+0xEFC) (menos D_003B1A44
 * si el bit 15 de +8 y el global 0x360158 están activos), C = ild(+0xEE8)·F(+0x95C)·D_003B1A44,
 * D = ild(+0xEEC)·F(+0x960)·D_003B1A64. Aritmética x87 en 24 bits.
 * Convención: dos punteros de salida en la pila (ret 8). */
/* NOMBRE: (sin nombre) — calcula dos rectángulos de vista a partir del objeto global 0x35FEE8 */
#include "decomp/decomp.h"
#include "decomp/x87.h"

void fn_00355B10_nat(uint32_t out1, uint32_t out2)
{
    uint32_t g = U32(0x0035FEE8, 0);
    x87_t a, b, c, d;
    float fc, fd, s2, s3;
    int32_t v;

    v = (int32_t)U32(g, 0xEE0);
    a = x87_ild(v);
    if (v < 0) a = x87_add(a, x87_ld(F32(0x003B1A68, 0)));
    a = x87_mul(a, x87_ld(F32(g, 0x95C)));

    v = (int32_t)U32(g, 0xEE4);
    a = x87_add(a, x87_ld(F32(g, 0xEF8)));
    b = x87_ild(v);
    if (v < 0) b = x87_add(b, x87_ld(F32(0x003B1A68, 0)));
    b = x87_mul(b, x87_ld(F32(g, 0x960)));

    b = x87_add(b, x87_ld(F32(g, 0xEFC)));
    if ((U32(g, 8) & 0x8000u) && U32(0x00360158, 0) != 0) {
        a = x87_sub(a, x87_ld(F32(0x003B1A44, 0)));
        b = x87_sub(b, x87_ld(F32(0x003B1A44, 0)));
    }

    v = (int32_t)U32(g, 0xEE8);
    c = x87_ild(v);
    if (v < 0) c = x87_add(c, x87_ld(F32(0x003B1A68, 0)));
    c = x87_mul(c, x87_ld(F32(g, 0x95C)));
    c = x87_mul(c, x87_ld(F32(0x003B1A44, 0)));
    fc = x87_f32(c);

    v = (int32_t)U32(g, 0xEEC);
    d = x87_ild(v);
    if (v < 0) d = x87_add(d, x87_ld(F32(0x003B1A68, 0)));
    d = x87_mul(d, x87_ld(F32(g, 0x960)));
    d = x87_mul(d, x87_ld(F32(0x003B1A64, 0)));
    fd = x87_f32(d);

    {
        x87_t t = x87_sub(x87_ld(F32(g, 0xEF4)), x87_ld(F32(g, 0xEF0)));
        t = x87_mul(t, x87_ld(F32(g, 0x948)));
        s3 = x87_f32(t);
    }
    {
        x87_t t = x87_mul(x87_ld(F32(g, 0xEF0)), x87_ld(F32(g, 0x948)));
        s2 = x87_f32(t);
    }

    U32(out1, 0xC) = 0;
    F32(out1, 8) = s2;
    F32(out1, 0) = x87_f32(x87_add(x87_ld(fc), a));
    {
        x87_t nd = -x87_ld(fd);
        F32(out1, 4) = x87_f32(x87_add(nd, b));
    }

    F32(out2, 4) = fd;
    F32(out2, 8) = s3;
    U32(out2, 0xC) = 0;
    F32(out2, 0) = fc;
}
