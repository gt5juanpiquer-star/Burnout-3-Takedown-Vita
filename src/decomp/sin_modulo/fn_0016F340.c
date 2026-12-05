/* 0x0016F340 — franja de destino de la IA "recto" (a_s0 = IA). Franjas izquierda/derecha de la carretera:
 * lo = recorte(cvtt((0 − izq +0x44C)·K) + 0x80), hi = recorte(cvtt((ancho +0x444 − izq)·K) + 0x80), K = 0x5A9A9C, recorte a 0..255.
 * Para cada franja d en lo+3 .. hi−4: S = suma de los bytes de la tabla +0x140 en d−3, d−1, d, d+1, d+3 (así en el x86);
 * x = d·0x3B1AB4, y = 2(d − lo)/(hi − lo); cada uno se refleja (0x3B1A48 − v) si pasa de 0x3B1A4C; puntuación
 * (y·x)·(S·0x3A6D74·0x3B1ADC). Se queda con la última d cuya puntuación no es menor que la mejor (comiss: jb salta también sin
 * orden), empezando por 0x3B1AE0 y d = 0x80. El x86 desenrolla de 4 en 4 pero el resultado es el mismo que el bucle simple.
 * Convención: IA en la pila (ret 4); devuelve la franja en EAX. 20-nov, plan 30 fps. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

static inline int32_t recorte_(int32_t v) { return v < 0 ? 0 : (v >= 0x100 ? 0xFF : v); }

uint32_t fn_0016F340(uint32_t a_s0)
{
    XB_COV(3469);
    uint32_t ia = a_s0, b = a_s0 + 0x140u, eax = 0x80u;
    float k = F32(0x005A9A9Cu, 0), mejor = F32(0x003B1AE0u, 0), k4 = F32(0x003A6D74u, 0), k5 = F32(0x003B1ADCu, 0);
    float k6 = F32(0x003B1AB4u, 0), k3 = F32(0x003B1A4Cu, 0), span;
    int32_t lo = recorte_(x86_cvtt((0.f - F32(ia, 0x44C)) * k) + 0x80);
    int32_t hi = recorte_(x86_cvtt((F32(ia, 0x444) - F32(ia, 0x44C)) * k) + 0x80);
    int32_t d;
    span = (float)(hi - lo);
    for (d = lo + 3; d < hi - 3; d++) {
        int32_t s = U8(b + (uint32_t)(d - 3), 0) + U8(b + (uint32_t)(d - 1), 0) + U8(b + (uint32_t)d, 0)
                  + U8(b + (uint32_t)(d + 1), 0) + U8(b + (uint32_t)(d + 3), 0);
        float x = (float)d * k6, y = (float)(2 * (d - lo)) / span, w = ((float)s * k4) * k5, p;
        if (x > k3) x = F32(0x003B1A48u, 0) - x;
        if (y > k3) y = F32(0x003B1A48u, 0) - y;
        p = (y * x) * w;
        if (p >= mejor) { mejor = p; eax = (uint32_t)d; }
    }
    return eax;
}
