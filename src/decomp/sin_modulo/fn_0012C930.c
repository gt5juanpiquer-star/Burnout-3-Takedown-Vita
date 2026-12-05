// @difftest args=eax:ptr,s0:f32 ret=void globales=D_0054F82C:f32 x87
/* 0x0012C930 — acumula el daño/tensión del coche: v (+0x1010 del objeto de +0x14) +=
 * ((aleatorio · D_0054F82C) + D_003B1A4C) · k (x87, guardado como float); si supera el umbral
 * alto (D_003B1AF0, o D_005A8634 con +0x38) pasa a estado 2 (bandera +0x1015 |= 1); si supera el
 * bajo (D_003A6D84 / D_005A8654) y estaba en 0, a 1. Convención: estado en EAX, k en la pila. */
/* NOMBRE: (sin nombre) — acumula el daño/tensión del coche: v (+0x1010 del objeto de +0x14) += * ((aleatorio · D_0054F82C) + D_003B1A4C) · k (x87, guardado como float); si supera el umbral * alto (D_003B1AF0, o D_005A8634 con +0x38) pasa a estado 2 (bandera +0x1015 */
#include "decomp/decomp.h"
#include "decomp/x87.h"

extern float D_0054F82C;
extern const float D_003B1A4C, D_003A6D84, D_003B1AF0, D_005A8634, D_005A8654;

void fn_0012C930(uint32_t s, float k)
{
    XB_COV(479);
    XB_SIN_ENT("fn_0012C930"); /* SINENT */
    uint32_t n = (U32(s, 0) << 16) + (uint32_t)(S32(s, 0) >> 16) + U32(s, 4), c;
    x87_t r;
    float alto, bajo;
    U32(s, 0) = n;
    U32(s, 4) = n + U32(s, 4);
    c = U32(s, 0x14);
    r = (int32_t)n < 0 ? x87_mul(x87_add(x87_ild((int32_t)n), x87_ld(4294967296.0f)), x87_ld(D_0054F82C))
                       : x87_mul_ild((int32_t)n, D_0054F82C);
    r = x87_add(r, x87_ld(D_003B1A4C));
    r = x87_mul(r, x87_ld(k));
    F32(c, 0x1010) = x87_f32(x87_add(r, x87_ld(F32(c, 0x1010))));
    if (U32(s, 0x38) != 0) { alto = D_005A8634; bajo = D_005A8654; }
    else { alto = D_003B1AF0; bajo = D_003A6D84; }
    c = U32(s, 0x14);
    if (F32(c, 0x1010) > alto && U8(c, 0x1014) != 2) {
        U8(c, 0x1014) = 2;
        U8(c, 0x1015) |= 1;
        return;
    }
    if (F32(c, 0x1010) > bajo && U8(c, 0x1014) == 0) U8(c, 0x1014) = 1;
}
