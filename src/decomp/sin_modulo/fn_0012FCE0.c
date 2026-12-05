// @difftest args=ecx:ptr,eax:u32 ret=u8
/* 0x0012FCE0 — ¿ha cambiado de signo la desviación de la rueda del modo m (0, 1, 4, 5; fila
 * D_003EC37C[m] de 0x40 bytes) respecto a la guardada (+0x150), siendo |d| >= D_003A8298? Si es
 * así, reinicia +0x150..+0x15C y devuelve 1. Los signos se comparan como ±1.0 hechos con bits
 * ((x & 0xBF800000) | 0x3F800000). Solo AL. Convención: obj en ECX, m en EAX. */
/* NOMBRE: (sin nombre) — ¿ha cambiado de signo la desviación de la rueda del modo m (0, 1, 4, 5; fila * D_003EC37C[m] de 0x40 bytes) respecto a la guardada (+0x150), siendo |d| >= D_003A8298? Si es * así, reinicia +0x150..+0x15C y devuelve 1. Los signos se comparan */
#include "decomp/decomp.h"

extern const int32_t D_003EC37C[];
extern const float D_003A8298;

static float signo1(float x)
{
    union { float f; uint32_t u; } v = { x };
    v.u = (v.u & 0xBF800000u) | 0x3F800000u;
    return v.f;
}

uint8_t fn_0012FCE0(uint32_t o, uint32_t m)
{
    XB_COV(493);
    XB_SIN_ENT("fn_0012FCE0"); /* SINENT */
    int32_t f;
    float d, ad;
    if (m != 0 && m != 1 && m != 4 && m != 5) return 0;
    f = D_003EC37C[m] * 0x40;
    d = F32(U32(o, 0x14), f + 0x730) - F32(U32(o, 0x18), f + 0xA0);
    { union { float f; uint32_t u; } v = { d }; v.u &= 0x7FFFFFFFu; ad = v.f; }   /* fld / fabs / fstp */
    if (D_003A8298 > ad) return 0;
    if (signo1(d) == signo1(F32(o, 0x150))) return 0;
    U32(o, 0x150) = 0; U32(o, 0x154) = 0; U32(o, 0x158) = 0; U32(o, 0x15C) = 0;
    return 1;
}
