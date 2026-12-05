// @difftest args=eax:ptr ret=f32
/* 0x0002C1D0 — normaliza un vector (escala las 4 componentes por D_00386534 / |xyz|; SSE) y devuelve
 * su longitud |xyz| en XMM0 (la usa, p. ej., fn_0012D680).
 * Convención: v en EAX (alineado a 16); devuelve XMM0. */
/* NOMBRE: (sin nombre) — L0,L1,L2 = normalize(r0),(r1),(r2) FUN_0002C0D0 returns the old length || len = |d.xyz| ; AI+0x770 = d * (1/len) (FUN_0002C0D0) */
#include "decomp/decomp.h"

extern const float D_00386534;

float fn_0002C1D0(uint32_t v)
{
    XB_COV(141);
    XB_SIN_ENT("fn_0002C1D0"); /* SINENT */
    float s = (F32(v, 0x0) * F32(v, 0x0) + F32(v, 0x4) * F32(v, 0x4)) + F32(v, 0x8) * F32(v, 0x8);
    float r = __builtin_sqrtf(s);
    float k = D_00386534 / r;
    F32(v, 0x0) *= k; F32(v, 0x4) *= k; F32(v, 0x8) *= k; F32(v, 0xC) *= k;
    return r;
}
