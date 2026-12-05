// @difftest args=s0:ptr,s1:ptr ret=void
/* 0x002001B0 — calcula la longitud o raíz rápida de la norma de un vector 3D (v->x, v->y, v->z)
 * en out: suma los cuadrados de las componentes en x87 y, si el resultado no es igual a
 * D_003B1AA0, aproxima la raíz cuadrada ajustando el exponente y consultando una tabla
 * precalculada de 16 bits en D_003C2400.
 * Convención: out en [esp+4], v en [esp+8] (ret 0). */
#include "decomp/decomp.h"
#include "decomp/x87.h"

void fn_002001B0(uint32_t out, uint32_t v)
{
    x87_t y = x87_ld(F32(v, 4));
    x87_t y2 = x87_mul(y, y);
    x87_t x = x87_ld(F32(v, 0));
    x87_t x2 = x87_mul(x, x);
    x87_t sum1 = x87_add(x2, y2);
    x87_t z = x87_ld(F32(v, 8));
    x87_t z2 = x87_mul(z, z);
    x87_t sum = x87_add(z2, sum1);

    F32(out, 0) = x87_f32(sum);

    if (sum == x87_ld(F32(0x003B1AA0, 0))) {
        return;
    }

    uint32_t c = U32(out, 0);
    int32_t exp = (int32_t)(c >> 23) - 0x7F;
    c &= 0x7FFFFFu;
    U32(out, 0) = c;
    if (exp & 1) {
        c |= 0x800000u;
        U32(out, 0) = c;
    }

    uint32_t idx = U16(out, 2);
    int32_t val = S16(0x003C2400, idx * 2);
    int32_t nexp = ((int16_t)exp >> 1) + 0x7F;
    U32(out, 0) = ((uint32_t)val << 16) | ((uint32_t)nexp << 23);
}
