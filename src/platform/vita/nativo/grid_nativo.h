/* grid_nativo.h — núcleo nativo de la rejilla azul de fn_000F35E0 (fondo de los menús y mapa World Tour).
 * Cada vértice de la línea: A = v[pA]+xm2; L = A+(B-A)*w1; T = L.x*M0+M3+L.y*M1+L.z*M2 (matriz de pila esp+0xE0);
 * C = ((v[pC]+xm2)+xm3)*s+M3; O = T+(C-T)*w2 → x,y,z al vértice de salida y el color al dword +0x18.
 * Sustituye bucles enteros del código elevado (decenas de miles de instrucciones x86 por llamada). */
#ifndef GRID_NATIVO_H
#define GRID_NATIVO_H
#include <string.h>
#if defined(__clang__)
#pragma clang fp contract(off)
#endif
#if defined(__ARM_NEON__) || defined(__ARM_NEON)
/* GCC no genera NEON para operaciones float vectoriales genéricas sin -ffast-math (NEON no es IEEE puro): se usan intrínsecos explícitos */
#include <arm_neon.h>
typedef float32x4_t gv4;
static inline gv4 g_ld(uint32_t a) { return vld1q_f32((const float *)xb_ea(a)); }
static inline gv4 vld1q_f32_(const uint8_t *p) { return vld1q_f32((const float *)p); }
#define GPOS3(f, o) do { vst1q_lane_f32((f), (o), 0); vst1q_lane_f32((f) + 1, (o), 1); vst1q_lane_f32((f) + 2, (o), 2); } while (0)
static inline gv4 g_bc(float x) { return vdupq_n_f32(x); }
static inline gv4 g_add(gv4 a, gv4 b) { return vaddq_f32(a, b); }
static inline gv4 g_sub(gv4 a, gv4 b) { return vsubq_f32(a, b); }
static inline gv4 g_mul(gv4 a, gv4 b) { return vmulq_f32(a, b); }
static inline gv4 g_lane_bc0(gv4 a) { return vdupq_lane_f32(vget_low_f32(a), 0); }
static inline gv4 g_lane_bc1(gv4 a) { return vdupq_lane_f32(vget_low_f32(a), 1); }
static inline gv4 g_lane_bc2(gv4 a) { return vdupq_lane_f32(vget_high_f32(a), 0); }
static inline void g_pos(uint32_t out, gv4 o) { float *p = (float *)xb_ea(out); vst1q_lane_f32(p, o, 0); vst1q_lane_f32(p + 1, o, 1); vst1q_lane_f32(p + 2, o, 2); }
#else
typedef float gv4 __attribute__((vector_size(16)));
static inline gv4 g_ld(uint32_t a) { gv4 r; memcpy(&r, (const void *)xb_ea(a), 16); return r; }
static inline gv4 vld1q_f32_(const uint8_t *p) { gv4 r; memcpy(&r, p, 16); return r; }
#define GPOS3(f, o) do { (f)[0] = (o)[0]; (f)[1] = (o)[1]; (f)[2] = (o)[2]; } while (0)
static inline gv4 g_bc(float x) { gv4 r = { x, x, x, x }; return r; }
static inline gv4 g_add(gv4 a, gv4 b) { return a + b; }
static inline gv4 g_sub(gv4 a, gv4 b) { return a - b; }
static inline gv4 g_mul(gv4 a, gv4 b) { return a * b; }
static inline gv4 g_lane_bc0(gv4 a) { return g_bc(a[0]); }
static inline gv4 g_lane_bc1(gv4 a) { return g_bc(a[1]); }
static inline gv4 g_lane_bc2(gv4 a) { return g_bc(a[2]); }
static inline void g_pos(uint32_t out, gv4 o) { float *p = (float *)xb_ea(out); p[0] = o[0]; p[1] = o[1]; p[2] = o[2]; }
#endif
/* Vértice: A = v[pA]+xm2; L = A+(B-A)*w1; T = L.x*M0+M3+L.y*M1+L.z*M2; C = ((v[pC]+xm2)+xm3)*s+M3; O = T+(C-T)*w2 */
static inline gv4 g_calc(gv4 a, gv4 b, gv4 c, gv4 xm2, gv4 xm3, gv4 M0, gv4 M1, gv4 M2, gv4 M3, gv4 w1, gv4 w2, gv4 s)
{
    gv4 l, t, u, cc;
    a = g_add(a, xm2);
    l = g_add(g_mul(g_sub(b, a), w1), a);
    t = g_add(g_mul(g_lane_bc0(l), M0), M3);
    u = g_mul(g_lane_bc1(l), M1); t = g_add(t, u);
    u = g_mul(g_lane_bc2(l), M2); t = g_add(t, u);
    cc = g_add(g_mul(g_add(g_add(c, xm2), xm3), s), M3);
    return g_add(g_mul(g_sub(cc, t), w2), t);
}
static inline void g_vtx(uint32_t out, uint32_t colp, uint32_t color, uint32_t pA, uint32_t pB, uint32_t pC, gv4 xm2, gv4 xm3,
                         gv4 M0, gv4 M1, gv4 M2, gv4 M3, float w1, float w2, float s)
{
    g_pos(out, g_calc(g_ld(pA), g_ld(pB), g_ld(pC), xm2, xm3, M0, M1, M2, M3, g_bc(w1), g_bc(w2), g_bc(s)));
    *(uint32_t *)xb_ea(colp) = color;
}
/* Bucle de 2 vértices por iteración (A: P-0x8610/P-0x10C20/P ; B: P-0x8200/P-0x10810/P+0x410), P avanza 0x410 por iteración. */
static inline void g_bucle2(gv4 xm2, gv4 xm3, uint32_t P, uint32_t out, uint32_t colp, uint32_t n, uint32_t color, uint32_t esp,
                            float w1a, float w2a, float w1b, float w2b, float sa, float sb)
{
    gv4 M0 = g_ld(esp + 0xE0), M1 = g_ld(esp + 0xF0), M2 = g_ld(esp + 0x100), M3 = g_ld(esp + 0x110);
    uint32_t k;
    for (k = 0; k < n; k++) {
        g_vtx(out, colp, color, P - 0x8610u, P - 0x10C20u, P, xm2, xm3, M0, M1, M2, M3, w1a, w2a, sa);
        g_vtx(out + 0x20, colp + 0x20, color, P - 0x8200u, P - 0x10810u, P + 0x410u, xm2, xm3, M0, M1, M2, M3, w1b, w2b, sb);
        out += 0x40; colp += 0x40; P += 0x410;
    }
}
#endif
