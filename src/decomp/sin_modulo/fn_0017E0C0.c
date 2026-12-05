// @difftest args=eax:ptr,ecx:u32,s0:f32,s1:f32,s2:u32 ret=void campos=a0+0x4AF:idx8,a0+0x18:=a1,a0+0x1C:=a4,a0+0x20:=a1 cases=4000
/* 0x0017E0C0 — intercambio proporcional entre dos elementos a y b de la lista de o (ids en +0x18, n
 * = +0x4AF; −1 si no están): cada uno recibe del otro sus dos valores (+0x330 y +0x228) escalados
 * por su parte del total y por f1/f2, y después los positivos por debajo de D_003A6D84 suben a ese
 * mínimo. Convención: o en EAX, a en ECX; f1, f2 y b en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — intercambio proporcional entre dos elementos a y b de la lista de o (ids en +0x18, n * = +0x4AF; −1 si no están): cada uno recibe del otro sus dos valores (+0x330 y +0x228) escalados * por su parte del total y por f1/f2, y después los posit */
#include "decomp/decomp.h"

extern const float D_003B1A4C, D_003A6D84;

static int32_t indice(uint32_t o, uint32_t id)
{
    uint32_t n = U8(o, 0x4AF);
    int32_t k;
    for (k = 0; k < (int32_t)n; k++)
        if (U32(o, 0x18 + k * 4) == id) return k;
    return -1;
}

static void minimo(uint32_t p, float c)
{
    if (F32(p, 0) > 0.0f && c > F32(p, 0)) F32(p, 0) = c;
}

void fn_0017E0C0(uint32_t o, uint32_t a, float f1, float f2, uint32_t b)
{
    XB_COV(757);
    XB_SIN_ENT("fn_0017E0C0"); /* SINENT */
    int32_t i = indice(o, a), j = indice(o, b);
    uint32_t pi2 = o + 0x330 + i * 4, pi1 = o + 0x228 + i * 4;
    uint32_t pj2 = o + 0x330 + j * 4, pj1 = o + 0x228 + j * 4;
    float a2 = F32(pj2, 0), a3 = F32(pj1, 0), uno = D_003B1A4C, b2 = F32(pi2, 0), b1 = F32(pi1, 0);
    float r = uno / (a2 + a3), s, c;
    F32(pi2, 0) = r * a2 * f1 + b2;
    s = uno / (b2 + b1);
    F32(pi1, 0) = r * a3 * f1 + b1;
    F32(pj2, 0) = s * b2 * f2 + a2;
    F32(pj1, 0) = s * b1 * f2 + a3;
    c = D_003A6D84;
    minimo(pi1, c);
    minimo(pi2, c);
    minimo(pj1, c);
    minimo(pj2, c);
}
