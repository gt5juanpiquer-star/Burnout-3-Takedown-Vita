// @difftest args=esi:ptr,xmm0:f32,s0:f32 ret=f32 campos=a0+0x24:idx12,a0+0x28:idx12 cases=4000
/* 0x001434D0 — curva de mezcla (16-nov: reescrita; la versión anterior la daba por «dos bucles vacíos» y no devolvía nada).
 * Con c = +0xC: w = 0 si t > c y, si no, w = 1 − t/c. a = w elevado al cuadrado +0x24 veces seguidas y b = w elevado al
 * cuadrado +0x28 veces (el original desenrolla de 4 en 4: cuatro cuadrados por vuelta y el resto de uno en uno).
 * Con q = x / +0x10 devuelve +0x8·b·+0x20·q + +0x18·w·(1 − q) + +0x1C·a·q, en ese orden de operaciones (SSE, simple precisión).
 * Convención: o en ESI, t en XMM0, x en la pila (ret 4); resultado en XMM0. La llama fn_00148CF0 con t = |+0xDC| y
 * x = |velocidad (+0xBC) · 2,2369| (mph) y fn_0014A0F0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float cuadrados(float v, int32_t n)
{
    int32_t hechos = 0;
    if (n >= 4) {
        uint32_t bloques = ((uint32_t)(n - 4) >> 2) + 1;
        hechos = (int32_t)(bloques * 4u);
        do {
            float x0 = v * v;
            x0 = x0 * x0;
            x0 = x0 * x0;
            v = x0 * x0;
        } while (--bloques);
    }
    if (hechos < n) {
        int32_t k = n - hechos;
        do { v = v * v; } while (--k);
    }
    return v;
}

float fn_001434D0(uint32_t o, float t, float x)
{
    XB_COV(554);
    XB_SIN_ENT("fn_001434D0"); /* SINENT */
    float uno = F32(0x003B1A4Cu, 0), w, a, b, q, r, m1, m2;
    if (t > F32(o, 0xC)) w = 0.0f;
    else { float d = t / F32(o, 0xC); w = uno - d; }
    a = cuadrados(w, S32(o, 0x24));
    b = cuadrados(w, S32(o, 0x28));
    q = x / F32(o, 0x10);
    r = F32(o, 0x8) * b;
    r = r * F32(o, 0x20);
    m1 = F32(o, 0x18) * w;
    r = r * q;
    m1 = m1 * (uno - q);
    r = r + m1;
    m2 = F32(o, 0x1C) * a;
    m2 = m2 * q;
    r = r + m2;
    return r;
}
