/* grid_nativo5.h — bucles 4 y 5 de la rejilla (fn_000F35E0). Geometría común: A = B+0x8610, C = B+0x10C20 (B = punto base). */
#ifndef GRID_NATIVO5_H
#define GRID_NATIVO5_H
#include "grid_nativo.h"
#if defined(__clang__)
#pragma clang fp contract(off)
#endif
static inline gv4 g_vtxB(uint32_t B, gv4 xm2, gv4 xm3, gv4 M0, gv4 M1, gv4 M2, gv4 M3, float w1, float w2, float s)
{
    return g_calc(g_ld(B + 0x8610u), g_ld(B), g_ld(B + 0x10C20u), xm2, xm3, M0, M1, M2, M3, g_bc(w1), g_bc(w2), g_bc(s));
}
/* Variantes con punteros del anfitrión (la rejilla y los búferes de salida están siempre en la RAM del juego): un solo xb_ea por flujo */
static inline gv4 g_vtxP(const uint8_t *B, gv4 xm2, gv4 xm3, gv4 M0, gv4 M1, gv4 M2, gv4 M3, gv4 w1, gv4 w2, gv4 s)
{
    return g_calc(vld1q_f32_(B + 0x8610), vld1q_f32_(B), vld1q_f32_(B + 0x10C20), xm2, xm3, M0, M1, M2, M3, w1, w2, s);
}
static inline void g_posP(uint8_t *p, gv4 o) { float *f = (float *)p; GPOS3(f, o); }
/* Bucle 4: dos vértices (columna idx) con color constante; B1 = G+((idx-0x10C2)<<4), B2 = B1+0x10 */
static inline void g_par4(uint32_t esp, uint32_t G, uint32_t idx, uint32_t ebx, gv4 xm2, gv4 xm3)
{
    gv4 M0 = g_ld(esp + 0xE0), M1 = g_ld(esp + 0xF0), M2 = g_ld(esp + 0x100), M3 = g_ld(esp + 0x110);
    gv4 w1 = g_bc(xb_u2f(U32(0x3B1A4Cu, 0))), s = g_bc(xb_u2f(U32(0x3A2CE8u, 0))), w2 = g_bc(xb_u2f(U32((esp + 0xD8u), 0)));
    uint32_t color = U32((esp + 0x80u), 0), B1 = G + ((idx - 0x10C2u) << 4), out = G + (ebx << 5) + 0x19230u;
    const uint8_t *pb = (const uint8_t *)xb_ea(B1); uint8_t *po = (uint8_t *)xb_ea(out);
    g_posP(po, g_vtxP(pb, xm2, xm3, M0, M1, M2, M3, w1, w2, s));
    *(uint32_t *)(po + 0x18) = color;
    g_posP(po + 0x20, g_vtxP(pb + 0x10, xm2, xm3, M0, M1, M2, M3, w1, w2, s));
    *(uint32_t *)(po + 0x38) = color;
}
/* Bucle 5 completo (33 iteraciones por pasada). Estado en registros/pila del elevado; devuelve por referencia. */
static inline void g_bucle5(uint32_t esp, uint32_t *p_ebx, uint32_t *p_eax, uint32_t *p_ecx, uint32_t *p_edx, gv4 xm2, gv4 xm3)
{
    gv4 M0 = g_ld(esp + 0xE0), M1 = g_ld(esp + 0xF0), M2 = g_ld(esp + 0x100), M3 = g_ld(esp + 0x110);
    gv4 w1 = g_bc(xb_u2f(U32(0x3B1A4Cu, 0))), s = g_bc(xb_u2f(U32(0x3A2CE8u, 0))), w2 = g_bc(xb_u2f(U32((esp + 0xD8u), 0)));
    float c5 = xb_u2f(U32(0x3B1E50u, 0)), kv = xb_u2f(U32(0x3B1FF0u, 0));
    uint32_t i = U32((esp + 0x84u), 0), lim = U32((esp + 0x94u), 0), cnt = U32((esp + 0x4Cu), 0), cp = U32((esp + 0x44u), 0);
    uint32_t col = U32((esp + 0x9Cu), 0), cint = U32((esp + 0x80u), 0);
    uint32_t ebx = *p_ebx, eax = *p_eax, ecx = *p_ecx, edx = *p_edx;
    const uint8_t *pb = (const uint8_t *)xb_ea(edx); uint8_t *po = (uint8_t *)xb_ea(eax), *pc = (uint8_t *)xb_ea(cp), *pu = (uint8_t *)xb_ea(ecx);
    float u1 = (float)(int32_t)(cint - 1u) * c5, u2 = (float)(int32_t)cint * c5;
    for (;;) {
        if ((int32_t)i >= (int32_t)lim) {
            float v = (float)(int32_t)cnt * kv, *uv;
            g_posP(po, g_vtxP(pb, xm2, xm3, M0, M1, M2, M3, w1, w2, s));
            *(uint32_t *)pc = col;
            uv = (float *)pu; uv[0] = u1; uv[1] = v;
            ebx++; po += 0x20; pc += 0x20; pu += 0x20;
            g_posP(po, g_vtxP(pb - 0x10, xm2, xm3, M0, M1, M2, M3, w1, w2, s));
            *(uint32_t *)pc = col;
            uv = (float *)pu; uv[0] = u2; uv[1] = v;
            ebx++; po += 0x20; pc += 0x20; pu += 0x20;
        }
        i++; cnt--; pb += 0x410;
        if (!((int32_t)cnt > -1)) break;
    }
    eax += (uint32_t)(po - (uint8_t *)xb_ea(eax)); cp += (uint32_t)(pc - (uint8_t *)xb_ea(cp)); ecx += (uint32_t)(pu - (uint8_t *)xb_ea(ecx));
    edx += (uint32_t)(pb - (const uint8_t *)xb_ea(edx));
    U32((esp + 0x84u), 0) = i; U32((esp + 0x4Cu), 0) = cnt; U32((esp + 0x44u), 0) = cp;
    *p_ebx = ebx; *p_eax = eax; *p_ecx = ecx; *p_edx = edx;
}
#endif
