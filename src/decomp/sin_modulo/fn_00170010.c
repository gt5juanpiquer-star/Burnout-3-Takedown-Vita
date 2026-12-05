/* 0x00170010 — riesgo de la franja f (EDX) de la ruta para la IA (ecx = IA). Pone a 0 los floats de a_s0 (media), a_s1 (suma
 * de los vecinos) y a_s2 (máximo). Ancho (+0x444) igual a 0 (ordenado): sale con EAX = 0x4200 (el lahf del x86).
 * n = +0x440 franjas que ocupa el coche; K1 = 0x3B1ADC, K2 = 0x3B1A48, K3 = 0x3B1A70; r(i) = K3 − tabla+0x140[i]·K1.
 * f < 0x80 (franjas a la izquierda): sin n, media = r(f); con n, recorre f, f+1… (n franjas) sumando r o 0 si la marca +0x40 es 7,
 * máximo en a_s2 y media = suma / n. Vecinos de +0x442 hacia abajo hasta f: si K2 > tabla·K1 y la marca [ecx + i + f + 0x40]
 * (sic, índice sumado dos veces como el x86) no es 7, a_s1 += r. f ≥ 0x80: lo mismo hacia el otro lado (f, f−1…; vecinos desde
 * +0x441 hacia arriba). Mismo orden de bloques de 4 que el x86 (para el EAX final). Devuelve el EAX del x86 (último índice).
 * Convención: ecx, edx en registros, a_s0..a_s2 en la pila (ret 0xC). 20-nov, plan 30 fps. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00170010(uint32_t ecx, uint32_t edx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(3473);
    int32_t f = (int32_t)edx, e, lim, j;
    uint32_t n;
    float k1, k2, k3, x, m, v;
    U32(a_s0, 0) = 0; U32(a_s1, 0) = 0; U32(a_s2, 0) = 0;
    if (F32(ecx, 0x444) == 0.f) return 0x4200u;
    n = U8(ecx, 0x440);
    k1 = F32(0x003B1ADCu, 0); k3 = F32(0x003B1A70u, 0); k2 = F32(0x003B1A48u, 0);
#define VEC_(i) do { v = (float)(int32_t)U8(ecx + (uint32_t)(i) + 0x140u, 0) * k1; \
        if (k2 > v && U8(ecx + (uint32_t)(i) + (uint32_t)f + 0x40u, 0) != 7u) F32(a_s1, 0) = (k3 - v) + F32(a_s1, 0); } while (0)
    if (f < 0x80) {
        if (!n) m = k3 - (float)(int32_t)U8(ecx + (uint32_t)f + 0x140u, 0) * k1;
        else {
            uint32_t p = (uint32_t)f + ecx + 0x40u, i = 0;
            do {
                x = k3 - (float)(int32_t)U8(p + i + 0x100u, 0) * k1;
                if (U8(p + i, 0) == 7u) x = 0.f;
                F32(a_s0, 0) = F32(a_s0, 0) + x;
                F32(a_s2, 0) = lf_maxss(F32(a_s2, 0), x);
                i++;
            } while ((int32_t)i < (int32_t)U8(ecx, 0x440));
            m = F32(a_s0, 0) / (float)(int32_t)U8(ecx, 0x440);
        }
        F32(a_s0, 0) = m;
        e = (int32_t)U8(ecx, 0x442);
        if (e - f + 1 >= 4) {
            lim = f + 3;
            do { for (j = 0; j < 4; j++) VEC_(e - j); e -= 4; } while (e >= lim);
        }
        if (e < f) return (uint32_t)e;
        do { VEC_(e); e--; } while (e >= f);
        return (uint32_t)e;
    }
    if (!n) m = k3 - (float)(int32_t)U8(ecx + (uint32_t)f + 0x140u, 0) * k1;
    else {
        uint32_t p = (uint32_t)f + ecx + 0x40u; int32_t k = 0;
        do {
            x = k3 - (float)(int32_t)U8(p + 0x100u, 0) * k1;
            if (U8(p, 0) == 7u) x = 0.f;
            F32(a_s0, 0) = F32(a_s0, 0) + x;
            F32(a_s2, 0) = lf_maxss(F32(a_s2, 0), x);
            k++; p--;
        } while (k < (int32_t)U8(ecx, 0x440));
        m = F32(a_s0, 0) / (float)(int32_t)U8(ecx, 0x440);
    }
    F32(a_s0, 0) = m;
    e = (int32_t)U8(ecx, 0x441);
    if (f - e + 1 >= 4) {
        lim = f - 3;
        do { for (j = 0; j < 4; j++) VEC_(e + j); e += 4; } while (e <= lim);
    }
    if (e > f) return (uint32_t)e;
    do { VEC_(e); e++; } while (e <= f);
    return (uint32_t)e;
#undef VEC_
}
