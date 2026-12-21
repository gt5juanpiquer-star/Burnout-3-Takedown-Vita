// @difftest args=s0:ptr,s1:ptr ret=u32 finitos=1
/* 0x001B2790 — prueba de visibilidad de 8 puntos (pts, de 16 en 16 bytes) contra 6 planos en
 * dos pasadas SSE (primero los 4 planos transpuestos en +0x20..+0x5C, luego los 2 planos en
 * +0x00 y +0x10 duplicados con shufps): devuelve 0 si algún plano deja los 8 puntos fuera
 * (signo >= 0 en los 8), 2 si todos los puntos quedan dentro de todos los planos (bit de signo 1
 * en las 4 vías) y 1 si se solapan parcialmente. Convención: cdecl (planes y pts en la pila). */
#include "decomp/decomp.h"
#if defined(XB_EN_VITA) || defined(__ARM_NEON)
#include <arm_neon.h>
#define B2790_NEON 1
#endif

static inline uint32_t sgn_f32(float f)
{
    union { float f; uint32_t u; } v;
    v.f = f;
    return v.u >> 31;
}

#ifdef B2790_NEON
/* (11-dic) misma cuenta con NEON, 4 planos a la vez y el mismo orden (px·nx + py·ny) + pz·nz − nw con productos y sumas por
 * separado (sin fusionar). Devuelve 0 si en alguna pasada un plano deja fuera los 8 puntos (ninguno con signo 1), 2 si todos
 * los puntos están dentro de todos los planos y 1 si no. Única diferencia posible con la escalar: NEON lleva los subnormales a 0. */
static uint32_t b2790_neon(uint32_t planes, uint32_t pts)
{
    const float *pl = (const float *)&F32(planes, 0);
    float32x4_t nx = vld1q_f32(pl + 8), ny = vld1q_f32(pl + 12), nz = vld1q_f32(pl + 16), nw = vld1q_f32(pl + 20);
    uint32x4_t todos = vdupq_n_u32(0xFFFFFFFFu);
    int pass, i;
    for (pass = 0; pass < 2; pass++) {
        uint32x4_t alguno = vdupq_n_u32(0);
        const float *p = (const float *)&F32(pts, 0);
        uint32x2_t r2;
        for (i = 0; i < 8; i++, p += 4) {
            float32x4_t r = vaddq_f32(vaddq_f32(vmulq_f32(nx, vdupq_n_f32(p[0])), vmulq_f32(ny, vdupq_n_f32(p[1]))), vmulq_f32(nz, vdupq_n_f32(p[2])));
            uint32x4_t sg = vreinterpretq_u32_f32(vsubq_f32(r, nw));
            alguno = vorrq_u32(alguno, sg); todos = vandq_u32(todos, sg);
        }
        alguno = vshrq_n_u32(alguno, 31);
        r2 = vand_u32(vget_low_u32(alguno), vget_high_u32(alguno));
        if (!(vget_lane_u32(r2, 0) & vget_lane_u32(r2, 1))) return 0;
        if (pass == 0) {
            float32x2_t a = vld1_f32(pl + 0), b = vld1_f32(pl + 2), c = vld1_f32(pl + 4), d = vld1_f32(pl + 6);   /* (p0x,p0y) (p0z,p0w) (p1x,p1y) (p1z,p1w) */
            nx = vcombine_f32(vdup_lane_f32(a, 0), vdup_lane_f32(c, 0)); ny = vcombine_f32(vdup_lane_f32(a, 1), vdup_lane_f32(c, 1));
            nz = vcombine_f32(vdup_lane_f32(b, 0), vdup_lane_f32(d, 0)); nw = vcombine_f32(vdup_lane_f32(b, 1), vdup_lane_f32(d, 1));
        }
    }
    {   uint32x2_t t2 = vand_u32(vget_low_u32(todos), vget_high_u32(todos));
        return (vget_lane_u32(t2, 0) & vget_lane_u32(t2, 1)) >> 31 ? 2u : 1u; }
}
#endif

uint32_t fn_001B2790(uint32_t planes, uint32_t pts)
{
    XB_COV(993);
#ifdef B2790_NEON
#ifndef XB_PRUEBA
    { extern int nat_ab_func; extern volatile int nat_ab_modo; if (!(nat_ab_func == 27 && !nat_ab_modo)) return b2790_neon(planes, pts); }      /* ab.txt = vis: escalar en los bloques «sin» */
#else
    return b2790_neon(planes, pts);
#endif
#endif
    float nx[4], ny[4], nz[4], nw[4];
    uint32_t ebx = 0;
    int pass, i, k;

    for (k = 0; k < 4; k++) {
        nx[k] = F32(planes, 0x20 + k * 4);
        ny[k] = F32(planes, 0x30 + k * 4);
        nz[k] = F32(planes, 0x40 + k * 4);
        nw[k] = F32(planes, 0x50 + k * 4);
    }

    for (pass = 0; pass < 2; pass++) {
        uint32_t edx = 0;
        uint32_t edi = pts;
        for (i = 8; i > 0; i--) {
            float px = F32(edi, 0);
            float py = F32(edi, 4);
            float pz = F32(edi, 8);
            uint32_t msk = 0;
            for (k = 0; k < 4; k++) {
                float r = (px * nx[k] + py * ny[k]) + pz * nz[k] - nw[k];
                msk |= sgn_f32(r) << k;
            }
            if (msk != 0xFu) ebx = (uint32_t)i;
            edx |= msk;
            edi += 0x10;
        }
        if (edx != 0xFu) return 0;
        if (pass == 0) {
            float p0x = F32(planes, 0x00), p0y = F32(planes, 0x04), p0z = F32(planes, 0x08), p0w = F32(planes, 0x0C);
            float p1x = F32(planes, 0x10), p1y = F32(planes, 0x14), p1z = F32(planes, 0x18), p1w = F32(planes, 0x1C);
            nx[0] = p0x; nx[1] = p0x; nx[2] = p1x; nx[3] = p1x;
            ny[0] = p0y; ny[1] = p0y; ny[2] = p1y; ny[3] = p1y;
            nz[0] = p0z; nz[1] = p0z; nz[2] = p1z; nz[3] = p1z;
            nw[0] = p0w; nw[1] = p0w; nw[2] = p1w; nw[3] = p1w;
        }
    }
    return (ebx & 0xFFu) != 0 ? 1u : 2u;
}
