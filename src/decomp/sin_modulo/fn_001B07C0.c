// @difftest args=eax:ptr,ecx:ptr ret=u8 globales=D_004A4600:u32*4 cases=4000
/* 0x001B07C0 — ¿toca la esfera s (centro en +0, radio en +0xC; alineada) la caja c (esquinas en +0 y
 * +0x10)? Con semiejes h = (c0 − c1)·½ y centro c1 + h: d = max(|s − centro| − h, D_004A4600)
 * (andps/maxps) y devuelve r² > |d|² (suma x + y + z). Convención: s en EAX, caja en ECX;
 * devuelve AL. */
/* NOMBRE: (sin nombre) — ¿toca la esfera s (centro en +0, radio en +0xC; alineada) la caja c (esquinas en +0 y * +0x10)? Con semiejes h = (c0 − c1)·½ y centro c1 + h: d = max(|s − centro| − h, D_004A4600) * (andps/maxps) y devuelve r² > |d|² (suma x + y + z). Conve */
#include "decomp/decomp.h"

extern const float D_003B1A44;
extern float D_004A4600[4];

uint8_t fn_001B07C0(uint32_t s, uint32_t c)
{
    XB_COV(981);
    XB_SIN_ENT("fn_001B07C0"); /* SINENT */
    float h = D_003B1A44, d[3], r;
    int k;
    for (k = 0; k < 3; k++) {
        float e = (F32(c, k * 4) - F32(c, 0x10 + k * 4)) * h;
        float m = F32(c, 0x10 + k * 4) + e;
        float a = sse_fabs(F32(s, k * 4) - m) - e;
        d[k] = a > D_004A4600[k] ? a : D_004A4600[k];
    }
    r = F32(s, 0xC);
    return r * r > d[0] * d[0] + d[1] * d[1] + d[2] * d[2];
}
