/* 0x0010B5E0 — aristas de silueta: calcula el producto escalar de la dirección v (EAX, 4 floats
 * alineados) con los n planos del objeto (n = +0x18, planos de 16 bytes en +8) y, para cada arista
 * (pares de índices de plano en bytes, tabla u16 de +0xC, +0x1A aristas), si ambos productos son
 * ≥ 0 (comiss) copia los dos vértices (16 bytes, de src) al final de 'out' y avanza el contador
 * (ESI). Convención: v en EAX, contador en ESI; out, o y src en la pila (cdecl).
 * Sin prueba automática: los índices de la tabla no están acotados a n y con datos aleatorios el
 * original lee su pila sin inicializar (docs/decomp/omitidas.csv). */
/* NOMBRE: (sin nombre) — ├─ FUN_0010B210 support-edge soup ├─ FUN_0010C0D0 clip+dedup || 4. `dir = normalize(pB_in_A)`; `FUN_0010B210` emits **both endpoints of every */
#include "decomp/decomp.h"

void fn_0010B5E0(uint32_t v, uint32_t cnt, uint32_t out, uint32_t o, uint32_t src)
{
    XB_COV(363);
    XB_SIN_ENT("fn_0010B5E0"); /* SINENT */
    float d[25];
    uint32_t n = U8(o, 0x18), p, i;
    if (n) {
        float x = F32(v, 0), y = F32(v, 4), z = F32(v, 8);
        float *q = d;
        for (p = U32(o, 8); n; n--, p += 0x10, q++)
            *q = x * F32(p, 0) + y * F32(p, 4) + z * F32(p, 8);
    }
    U32(cnt, 0) = 0;
    for (i = 0; (uint8_t)i < U8(o, 0x1A); i = (uint8_t)(i + 1)) {
        uint16_t e = U16(U32(o, 0xC), i * 2);
        uint32_t a = e & 0xFF, b = e >> 8, k, dst, w0, w1, w2, w3;
        if (!(d[a] >= 0.0f) || !(d[b] >= 0.0f)) continue;
        k = U32(cnt, 0);
        dst = k * 0x10 + out;
        U32(cnt, 0) = k + 1;
        w0 = U32(src, a * 0x10); w1 = U32(src, a * 0x10 + 4);
        w2 = U32(src, a * 0x10 + 8); w3 = U32(src, a * 0x10 + 0xC);
        U32(dst, 0) = w0; U32(dst, 4) = w1; U32(dst, 8) = w2; U32(dst, 0xC) = w3;
        k = U32(cnt, 0);
        dst = k * 0x10 + out;
        U32(cnt, 0) = k + 1;
        w0 = U32(src, b * 0x10); w1 = U32(src, b * 0x10 + 4);
        w2 = U32(src, b * 0x10 + 8); w3 = U32(src, b * 0x10 + 0xC);
        U32(dst, 0) = w0; U32(dst, 4) = w1; U32(dst, 8) = w2; U32(dst, 0xC) = w3;
    }
}
