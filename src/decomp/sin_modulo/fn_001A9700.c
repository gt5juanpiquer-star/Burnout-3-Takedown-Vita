// @difftest args=ecx:ptr,s0:ptr,s1:idx4,s2:fr0_50 ret=u8 campos=a0+0x114:=a0+0x200,a0+0x249:idx4,a0+0x228:fr-2_2,a0+0x124:fr0_4,a0+0x172:idx2,a0+0xF0:fr-20_20,a0+0xF4:fr-20_20,a0+0xF8:fr-20_20,a0+0xFC:fr-20_20,a1+0x30:fr-10_10,a1+0x34:fr-10_10,a1+0x38:fr-10_10,a1+0x3C:fr-10_10,a1+0x69:idx2,a1+0xA0:fr-10_10,a1+0xA4:fr-10_10,a1+0xA8:fr-10_10,a1+0xAC:fr-10_10,a1+0xD9:idx2,a1+0x110:fr-10_10,a1+0x114:fr-10_10,a1+0x118:fr-10_10,a1+0x11C:fr-10_10,a1+0x149:idx2,a1+0x180:fr-10_10,a1+0x184:fr-10_10,a1+0x188:fr-10_10,a1+0x18C:fr-10_10,a1+0x1B9:idx2 globales=D_00642FC0:fr-2_2*80,D_0049A0E0:idx5 zonas=16 cases=4000 min=300
/* 0x001A9700 — la IA o intenta adelantar al objetivo i (entrada de 0x70 bytes en v) con prisa p:
 * mide su distancia lateral d = (objetivo+0x30 − registro+0x30)·registro+0 (registro 0x00642FC0 +
 * o.114→+0x49·0x50); si el objetivo va por delante (+0x69), exige p < D_003B1C44 y d en
 * (D_003B1CE0, D_003A82F4); si no, d en (D_003B1B90, D_003B1A80) o (1, D_003B1BE4), con los vetos
 * por prisa y por la distancia +0xF0[i]. Si sigue, sube el aviso +0x124 a un mínimo, empuja el
 * volante (+0x114 → +0x28) hacia el lado de d y, si el objetivo está lejos, arranca la maniobra
 * (+0x170..+0x179, turno global D_0049A0E0 módulo 5). Convención: o en ECX; v, i y p (float) en la
 * pila (ret 0xC); devuelve 1 si actúa. */
/* NOMBRE: (sin nombre) — la IA o intenta adelantar al objetivo i (entrada de 0x70 bytes en v) con prisa p: * mide su distancia lateral d = (objetivo+0x30 − registro+0x30)·registro+0 (registro 0x00642FC0 + * o.114→+0x49·0x50); si el objetivo va por delante (+0x69),  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define K(a) F32(a, 0)

static float dist(uint32_t e, uint32_t q)
{
    float d[3];
    int32_t i;
    for (i = 0; i < 3; i++) d[i] = (F32(e, 0x30 + i * 4) - F32(q, 0x30 + i * 4)) * F32(q, i * 4);
    return (d[0] + d[1]) + d[2];
}

uint8_t fn_001A9700(uint32_t o, uint32_t v, uint32_t i, uint32_t pb)
{
    XB_COV(953);
    XB_SIN_ENT("fn_001A9700"); /* SINENT */
    union { uint32_t u; float f; } cv = { pb };
    float p = cv.f, d, f, m, w, one, k4;
    uint32_t e = v + i * 0x70, q = 0x00642FC0u + (uint32_t)U8(U32(o, 0x114), 0x49) * 0x50, z;
    uint8_t g;
    if (U8(e, 0x69)) {
        if (!(K(0x003B1C44u) > p)) return 0;
        f = F32(o, 0xF0 + i * 4);
        if (f > 0.0f && p >= K(0x003A7D1Cu)) return 0;
        d = dist(e, q);
        if (!(d > K(0x003B1CE0u)) || !(K(0x003A82F4u) > d)) return 0;
        m = K(0x003B1A58u) > F32(o, 0x124) ? K(0x003B1A58u) : F32(o, 0x124);
        F32(o, 0x124) = m;
        z = U32(o, 0x114);
        w = F32(z, 0x28);
        F32(z, 0x28) = d > 0.0f ? w + K(0x003B1C30u) : w - K(0x003B1C30u);
        return 1;
    }
    k4 = K(0x003A82F4u);
    if (K(0x003A7D1Cu) > p && 0.0f > F32(o, 0xF0 + i * 4) && p >= k4) return 0;
    d = dist(e, q);
    one = K(0x003B1A4Cu);
    if (!(d > K(0x003B1B90u) && K(0x003B1A80u) > d)) {
        if (!(d > one) || !(K(0x003B1BE4u) > d)) return 0;
    }
    m = K(0x003B1A48u) > F32(o, 0x124) ? K(0x003B1A48u) : F32(o, 0x124);
    F32(o, 0x124) = m;
    z = U32(o, 0x114);
    w = F32(z, 0x28);
    F32(z, 0x28) = d > 0.0f ? w + one : w - one;
    if (F32(o, 0xF0 + i * 4) > k4) {
        if (!U8(o, 0x172)) {
            g = U8(0x0049A0E0u, 0);
            U8(o, 0x178) = g;
            U8(o, 0x172) = 2;
            F32(o, 0x144) = 0.0f;
            U8(o, 0x179) = 0;
            U8(0x0049A0E0u, 0) = (uint8_t)(((int32_t)g + 1) % 5);
        }
        U8(o, 0x170) = (uint8_t)i;
    }
    return 1;
}
