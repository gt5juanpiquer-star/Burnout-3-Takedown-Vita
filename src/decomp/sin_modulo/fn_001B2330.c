// @difftest args=eax:ptr,ecx:ptr ret=u32 campos=a0+0x0:fr-10_10,a0+0x4:fr-10_10,a0+0x8:fr-10_10,a0+0xC:fr0_8,a1+0x0:fr-10_10,a1+0x4:fr-10_10,a1+0x8:fr-10_10,a1+0xC:fr-10_10,a1+0x10:fr-10_10,a1+0x14:fr-10_10,a1+0x18:fr-10_10,a1+0x1C:fr-10_10 cases=4000 min=500
/* 0x001B2330 — esfera s (centro, radio en +0xC) contra la caja b (+0x00 y +0x10): con d1 = c − b0 y
 * d2 = c − b1, suma por ejes d1² si d1 > 0 y d2² si d2 < 0 (máscaras SSE min(|x|·FLT_MAX, 1)); si la
 * suma no es menor que r² devuelve 0; si no, 2 cuando c + r queda por debajo de b0 y c − r por encima
 * de b1 en los tres ejes, y 1 en otro caso. Convención: s en EAX, b en ECX. */
/* NOMBRE: (sin nombre) — esfera s (centro, radio en +0xC) contra la caja b (+0x00 y +0x10): con d1 = c − b0 y * d2 = c − b1, suma por ejes d1² si d1 > 0 y d2² si d2 < 0 (máscaras SSE min(|x|·FLT_MAX, 1)); si la * suma no es menor que r² devuelve 0; si no, 2 cuando  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float minps(float a, float b) { return a < b ? a : b; }
static float maxps(float a, float b) { return a > b ? a : b; }

static float absf(float x)
{
    union { float f; uint32_t u; } v = { x };
    v.u &= 0x7FFFFFFFu;
    return v.f;
}

uint32_t fn_001B2330(uint32_t s, uint32_t b)
{
    XB_COV(991);
    XB_SIN_ENT("fn_001B2330"); /* SINENT */
    float one = F32(0x003B1A4Cu, 0), big = F32(0x003B1AECu, 0), d1[3], d2[3], l[3], r, sum;
    int32_t i;
    for (i = 0; i < 3; i++) {
        float m2, m4, v2;
        d1[i] = F32(s, i * 4) - F32(b, i * 4);
        d2[i] = F32(s, i * 4) - F32(b, 0x10 + i * 4);
        v2 = minps(absf(minps(d2[i], 0.0f)) * big, one);
        m2 = maxps(d1[i], 0.0f);
        m4 = minps(m2 * big, one);
        l[i] = (0.0f + d2[i] * d2[i] * v2) + d1[i] * d1[i] * m4;
    }
    sum = (l[2] + l[1]) + l[0];
    r = F32(s, 0xC);
    if (!(r * r > sum)) return 0;
    for (i = 0; i < 3; i++)
        if (!(0.0f > d1[i] + r)) return 1;
    for (i = 0; i < 3; i++)
        if (!(d2[i] - r > 0.0f)) return 1;
    return 2;
}
