/* grid_nativo6.h — bucles interiores de las tres variantes de la rejilla de fn_000F35E0 (F5560, F57F0, F5A80): cada iteración emite dos vértices
 * (P+0x10 con u=u3 y P con u=u4) transformados por la matriz de pila esp+0xE0; P avanza 0x410 (una fila de la rejilla) y v = contador*cv. */
#ifndef GRID_NATIVO6_H
#define GRID_NATIVO6_H
#include "grid_nativo5.h"
#if defined(__clang__)
#pragma clang fp contract(off)
#endif
static inline gv4 g_xf6(const uint8_t *p, gv4 M0, gv4 M1, gv4 M2, gv4 M3)
{
    gv4 v = vld1q_f32_(p), t = g_add(g_mul(g_lane_bc0(v), M0), M3);
    t = g_add(t, g_mul(g_lane_bc1(v), M1));
    return g_add(t, g_mul(g_lane_bc2(v), M2));
}
/* ranura de pila del puntero P (0x44 o 0x7C); ebx, eax (salida), ecx (u,v = eax+0x10) y edx (color = eax+0x18) por referencia */
static inline void g_tira6(uint32_t esp, uint32_t ranura, uint32_t *p_ebx, uint32_t *p_eax, uint32_t *p_ecx, uint32_t *p_edx, float u3, float u4, float cv)
{
    gv4 M0 = g_ld(esp + 0xE0), M1 = g_ld(esp + 0xF0), M2 = g_ld(esp + 0x100), M3 = g_ld(esp + 0x110);
    uint32_t cnt = U32((esp + 0x4Cu), 0), P = U32((esp + ranura), 0), col = U32((esp + 0x9Cu), 0), n = 0;
    uint8_t *po = (uint8_t *)xb_ea(*p_eax); const uint8_t *pp = (const uint8_t *)xb_ea(P); const uint8_t *p0 = pp;
    uint8_t *o0 = po;
    do {
        float v = (float)(int32_t)cnt * cv;
        g_posP(po, g_xf6(pp + 0x10, M0, M1, M2, M3));
        *(uint32_t *)(po + 0x18) = col; ((float *)(po + 0x10))[0] = u3; ((float *)(po + 0x10))[1] = v;
        po += 0x20;
        g_posP(po, g_xf6(pp, M0, M1, M2, M3));
        *(uint32_t *)(po + 0x18) = col; ((float *)(po + 0x10))[0] = u4; ((float *)(po + 0x10))[1] = v;
        po += 0x20; pp += 0x410; n += 2; cnt--;
    } while ((int32_t)cnt > -1);
    { uint32_t d = (uint32_t)(po - o0); *p_eax += d; *p_ecx += d; *p_edx += d; *p_ebx += n; }
    U32((esp + 0x4Cu), 0) = cnt; U32((esp + ranura), 0) = P + (uint32_t)(pp - p0);
}
#endif
