/* 0x00034340 — partículas en carteles (UP, programa 0C99CD25 «(p + c97)·c98, color, 2 UV»): edi = sistema de partículas, s0 = lista
 * {base, n} de partículas de 0x30 bytes (pos 0x00 con nacimiento en .w = 0x0C, velocidad 0x10 con giro en .w = 0x1C, escalas 0x20/0x24,
 * tamaño 0x28, alfa 0x2C). Pone c97 = (0,53125, 0,53125, 0, 0) y c98 = (1, 1, 16777215, 1) (fn_0034FBE0 0x61/0x62), prepara el estado
 * (fn_00035F10, fn_001D7400) y por partícula viva y visible escribe un cuadrilátero de 4 vértices de 32 bytes (x, y, z, 1, color ARGB,
 * u, v) en 0x4D97F0; al final un solo DrawPrimitiveUP (fn_001D8110(8, vértices, 0x4D97F0, 0x20)) y fn_000360B0. stdcall (ret 4).
 * Cada partícula: edad t = [edi+0xBC] − nacimiento (fuera si t ≥ vida [edi+0xB4] o t ≤ 0); posición pos + vel·t + acel([edi+0xA0])·t²
 * a vista con la matriz 0x4D6B50; cortes por cerca/lejos/pantalla; tamaño por fase (antes o después de vida·[edi+0xB8]) y color por
 * lerp de [edi+0x40/0x50/0x60]; 6 tipos de cartel ([edi+0xB0]): 0 fijo, 1 y 3/4 girados (seno/coseno x87 de giro·t·2π), 2/3 con
 * normal de pantalla, 4 con color por vértice, 5 «estirado»; alfa por desvanecido de cerca/lejos. Mismas operaciones y en el mismo
 * orden que el x86 (resultado idéntico bit a bit; comparador en caliente/fn_00034340_cal.c).
 * Nativa (21-nov): era la función elevada más cara de la carrera (300-850 ms/10 s del hilo principal según el humo, ~700 partículas por
 * fotograma). Medida alternando llamada a llamada en la misma carrera: la nativa gasta un 40-50 % menos. Verificada con el comparador
 * (0 diferencias en 400 mil vértices) para los tipos 1, 4 y 5, los únicos vistos en carrera; los tipos 0, 2 y 3 van a la elevada
 * (selector) hasta verlos. Lo caro que queda: ~3 µs por cuadrilátero de tipo 4 (4 colores por vértice) y ~0,35 µs por partícula
 * descartada; NEON para los cortes empeoró (0,9 µs: traspasos NEON→ARM), para el color quedó igual. */
#include <math.h>
#include <string.h>
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/x87.h"

extern void fn_0034FBE0(void);
extern void fn_00035F10(void);
extern void fn_001D7400(void);
extern void fn_001D8110(void);
extern void fn_000360B0(void);

typedef struct { float v[4]; } v4_t;
static inline float rd(uint32_t a) { float f; memcpy(&f, (const void *)xb_ea(a), 4); return f; }
static inline v4_t rd4(uint32_t a) { v4_t r; memcpy(&r, (const void *)xb_ea(a), 16); return r; }
static inline float sub0(float x) { return 0.0f - x; }      /* xorps + subss: 0 − x (no es la negación: −0 → +0) */
static inline float neg(float x) { return -x; }      /* fn_00011570: xor del signo (vneg: el mismo bit, sin pasar por los registros enteros) */
static inline v4_t lerp4(v4_t a, v4_t b, float t) { v4_t r; int k; for (k = 0; k < 4; k++) r.v[k] = (b.v[k] - a.v[k]) * t + a.v[k]; return r; }      /* fn_000342F0 */
static inline void norm3(float *v) { float k = 1.0f / __builtin_sqrtf((v[0] * v[0] + v[1] * v[1]) + v[2] * v[2]); v[0] *= k; v[1] *= k; v[2] *= k; v[3] *= k; }      /* fn_00011640 */
static inline float dot3(const float *a, const float *b) { return (b[0] * a[0] + b[1] * a[1]) + b[2] * a[2]; }      /* fn_00013D20(a, b) */
/* color ARGB con los cvttss2si del x86 (truncar; NaN o fuera de rango = 0x80000000, del que solo queda el byte bajo 0). En la Vita con NEON:
 * vcvt trunca igual, satura y da 0 con NaN (byte bajo 0 también); solo x >= 2^31 difiere (0x7FFFFFFF) y se anula aparte. Sin pasar por
 * los registros enteros (en el A9 cada comparación o traspaso VFP→ARM vacía la tubería: eran ~50 por cuadrilátero). */
#if defined(__ARM_NEON)
#include <arm_neon.h>
typedef uint32x2_t argb_t;
static inline argb_t argb(float a, float r, float g, float b)
{
    float32x4_t v = { b, g, r, a };
    uint32x4_t u = vbicq_u32(vreinterpretq_u32_s32(vcvtq_s32_f32(v)), vcgeq_f32(v, vdupq_n_f32(2147483648.0f)));
    uint16x4_t h = vmovn_u32(u);
    return vreinterpret_u32_u8(vmovn_u16(vcombine_u16(h, h)));
}
static inline void argb_st(uint8_t *o, argb_t c) { vst1_lane_u32((uint32_t *)(void *)o, c, 0); }
#else
typedef uint32_t argb_t;
static inline argb_t argb(float a, float r, float g, float b)
{
    uint32_t A = (uint32_t)x86_cvtt(a), R = (uint32_t)x86_cvtt(r), G = (uint32_t)x86_cvtt(g), B = (uint32_t)x86_cvtt(b);
    return ((((A << 8) | (R & 0xFFu)) << 8 | (G & 0xFFu)) << 8) | (B & 0xFFu);
}
static inline void argb_st(uint8_t *o, argb_t c) { memcpy(o, &c, 4); }
#endif
static inline void seno_coseno(float ang, float *s, float *c)      /* fld / fsin / fstp y fld / fcos / fstp con la FPU x87 a 24 bits */
{
    x87_t a = x87_ld(ang);
    *s = x87_f32d(x87_r24(sin(a))); *c = x87_f32d(x87_r24(cos(a)));
}

typedef struct {
    uint8_t e[0x100];      /* copia del sistema de partículas [edi, edi+0x100) */
    float vm[16], m2f0[12];      /* 0x4D6B50 (vista) y 0x4D6A30 */
    float c50, cam84, cam88, l68, l6c, l8c, l90, W, H, e0, e1;
    int32_t ofy; uint32_t ty, n;      /* desplazamiento vertical de pantalla, tipo de cartel, nº de partículas */
} p34_ctx_t;
#define edi 0u
#undef rd
#undef rd4
#define rd(a) p34_rdf(cx, (a))
#define rd4(a) p34_rd4(cx, (a))
static inline float p34_rdf(const p34_ctx_t *cx, uint32_t o) { float f; memcpy(&f, cx->e + o, 4); return f; }
static inline v4_t p34_rd4(const p34_ctx_t *cx, uint32_t o) { v4_t r; memcpy(&r, cx->e + o, 16); return r; }
/* el bucle de partículas: escribe los vértices en dst (memoria del anfitrión) y devuelve cuántos.
 * (8-dic) Lee una FOTO (p34_ctx_t: bloque del sistema, cámara y matrices; las partículas aparte), así puede correr en el hilo de la GPU
 * (diferido, nativo.h) con lo que había al llamar: mismas cuentas que antes. edi/rd(edi + x) leen la copia del bloque del sistema. */
static uint32_t p34_gen_i(const p34_ctx_t *cx, const uint8_t *P0, uint8_t *dst, uint32_t max)
{
    const float c50 = cx->c50;
    float cerca, lejos, ic, il, W, H, mx, my, nmx, nmy, sx0, sy0;
    const float *vm = cx->vm, *m2f0 = cx->m2f0;
    uint32_t i, nv = 0;
    const float tipo_d0 = rd(edi + 0xD0u);
    cerca = lf_maxss(cx->cam84, (rd(edi + 0xC8u) * c50) * 1.25f);
    lejos = lf_minss(cx->cam88, rd(edi + 0xCCu) * c50);
    ic = 1.0f / (rd(edi + 0xC0u) * c50);
    il = 1.0f / (rd(edi + 0xC4u) * c50);
    W = cx->W; H = cx->H;
    {   float h_ = tipo_d0 * 0.5f, e0 = cx->e0, e1 = cx->e1;
        mx = h_ / (e0 * W); my = h_ / (e1 * H);
        sx0 = W / (e0 * 4.0f); sy0 = H / (e1 * 4.0f); }
    nmx = sub0(mx); nmy = sub0(my);
    {   const uint32_t n_ = cx->n;
        const float ahora = rd(edi + 0xBCu), vida = rd(edi + 0xB4u); const v4_t ac = rd4(edi + 0xA0u);
    for (i = 0; i < n_ && nv + 4u <= max; i++) {
        const float *P = (const float *)(const void *)(P0 + i * 0x30u);
        float t = ahora - P[3], wp[3], vp[3], tt, ivz, tam, f, sx, sy, fade, scr[2], z, cn[8], col[4];
        uint32_t ty, k;
        if (t >= vida) continue;
        if (0.0f >= t) continue;
        tt = t * t;
        for (k = 0; k < 3; k++) wp[k] = (P[4 + k] * t + P[k]) + ac.v[k] * tt;
        for (k = 0; k < 3; k++) vp[k] = ((wp[0] * vm[k] + vm[12 + k]) + wp[1] * vm[4 + k]) + wp[2] * vm[8 + k];      /* fn_00013D60 */
        if (cerca >= vp[2]) continue;
        if (vp[2] >= lejos) continue;
        if (nmx >= vp[0]) continue;
        if (nmy >= vp[1]) continue;
        if (vp[0] >= vp[2] + mx) continue;
        if (vp[1] >= vp[2] + my) continue;
        {   float m_ = rd(edi + 0xB8u) * rd(edi + 0xB4u); v4_t c_;
            if (m_ > t) { float q_ = t / m_, a_ = rd(edi + 0xD4u), b_ = rd(edi + 0xD8u);
                tam = ((b_ - a_) * q_ + a_) * P[10] * 0.9f; c_ = lerp4(rd4(edi + 0x40u), rd4(edi + 0x50u), q_); }
            else { float q_ = (t - m_) / (rd(edi + 0xB4u) - m_), a_ = rd(edi + 0xD8u), b_ = rd(edi + 0xDCu);
                tam = ((b_ - a_) * q_ + a_) * P[10] * 0.9f; c_ = lerp4(rd4(edi + 0x50u), rd4(edi + 0x60u), q_); }
            memcpy(col, c_.v, 16); }
        ivz = 1.0f / vp[2];
        f = ivz * tam; sx = sx0 * f; sy = sy0 * f;
        {   float lim_ = tipo_d0 * 0.435f; if (sx > lim_) { sx = lim_; sy = lim_; } }
        if (rd(edi + 0x9Cu) > sx) continue;
        fade = lf_minss(lf_minss((vp[2] - cerca) * ic, (lejos - vp[2]) * il), 1.0f);
        if (!(fade > 0.005f)) continue;
        scr[0] = (vp[0] * ivz) * W; scr[1] = (vp[1] * ivz) * H;
        scr[1] = (float)cx->ofy + scr[1];
        z = cx->l8c * ivz + cx->l90;
        cn[0] = sub0(sx); cn[1] = sub0(sy); cn[2] = sub0(sx); cn[3] = sy; cn[4] = sx; cn[5] = sy; cn[6] = sx; cn[7] = sub0(sy);      /* esquinas (x, y) */
        ty = cx->ty;
        if (ty <= 5u) {
            const float pa = P[8], pb = P[9], pal = P[11];
            float s, c, n[4], d[4], ang = (P[7] * t) * 6.2831854820251465f;
            switch (ty) {
            case 0:
                for (k = 0; k < 4; k++) col[k] *= pa;
                col[3] = pal * col[3];
                break;
            case 1:
                seno_coseno(ang, &s, &c);
                cn[0] = sx * sub0(s); cn[1] = sy * c; cn[2] = sx * c; cn[3] = sy * s;
                cn[4] = neg(cn[0]); cn[5] = neg(cn[1]); cn[6] = neg(cn[2]); cn[7] = neg(cn[3]);
                for (k = 0; k < 4; k++) col[k] *= pa;
                col[3] = pal * col[3];
                break;
            case 5: {
                float r0[3], r1[3], q; x87_t x_;
                seno_coseno(ang, &s, &c);
                r0[0] = sub0(s); r0[1] = c; r1[0] = c; r1[1] = ((s * s) * c) * 2.0f;
                sx *= 1.4142135381698608f; sy *= 1.4142135381698608f;
                cn[0] = r0[0] * sx; cn[1] = r0[1] * sy; cn[2] = r1[0] * sx; cn[3] = r1[1] * sy;
                cn[4] = neg(r0[0]) * sx; cn[5] = neg(r0[1]) * sy; cn[6] = neg(r1[0]) * sx; cn[7] = neg(r1[1]) * sy;
                x_ = x87_mul(x87_mul(x87_ld(c), x87_ld(pb)), x87_ld(s)); x_ = x87_add(x_, x_); x_ = x87_add(x_, x87_ld(pa));
                q = x87_f32d(x_);
                {   v4_t l_ = lerp4(rd4(edi + 0x70u), rd4(edi + 0x80u), q); for (k = 0; k < 4; k++) col[k] *= l_.v[k]; }
                col[3] = pal * col[3];
                (void)r0; (void)r1;
                break; }
            case 2: case 3: case 4:
                if (ty == 3 || ty == 4) {
                    float a_, b_;
                    seno_coseno(ang, &s, &c);
                    a_ = s * 1.4142135381698608f; b_ = c * 1.4142135381698608f;
                    cn[0] = sx * sub0(a_); cn[1] = sy * b_; cn[2] = sx * b_; cn[3] = sy * a_;
                    cn[4] = neg(cn[0]); cn[5] = neg(cn[1]); cn[6] = neg(cn[2]); cn[7] = neg(cn[3]);
                }
                {   v4_t dv = rd4(edi + 0x90u);
                    for (k = 0; k < 4; k++) d[k] = (dv.v[0] * m2f0[k] + dv.v[1] * m2f0[4 + k]) + dv.v[2] * m2f0[8 + k];      /* fn_00031540 */
                    d[1] = rd(edi + 0xE8u) * d[1];
                    norm3(d); }
                if (ty != 4) {
                    float g_;
                    n[0] = ((scr[0] / W) * cx->l68) * 2.0f - 1.0f;
                    n[1] = ((scr[1] / H) * cx->l6c) * 2.0f - 1.0f;
                    n[2] = 1.0f; n[3] = 0.0f;
                    norm3(n); n[0] = neg(n[0]); n[1] = neg(n[1]); n[2] = neg(n[2]);
                    g_ = dot3(d, n) * pb + pa;
                    {   v4_t l_ = lerp4(rd4(edi + 0x70u), rd4(edi + 0x80u), g_); for (k = 0; k < 4; k++) col[k] *= l_.v[k]; }
                    col[3] = pal * col[3];
                } else {      /* 4: color por vértice con las normales (−s, c, 1), (c, s, 1), (s, −c, 1), (−c, −s, 1) escaladas por ([edi+0xE4], [edi+0xE4], [edi+0xE0]) */
                    float nn[4][3], e4 = rd(edi + 0xE4u), e0 = rd(edi + 0xE0u); uint8_t *o_ = dst + (size_t)nv * 32u + 0x10u;
                    nn[0][0] = sub0(s); nn[0][1] = c; nn[0][2] = 1.0f;
                    nn[1][0] = c; nn[1][1] = s; nn[1][2] = 1.0f;
                    nn[2][0] = s; nn[2][1] = sub0(c); nn[2][2] = 1.0f;
                    nn[3][0] = sub0(c); nn[3][1] = sub0(s); nn[3][2] = 1.0f;
                    for (k = 0; k < 4; k++) {
                        float m_[3], g_, cv[4]; argb_t u_;
                        m_[0] = nn[k][0] * e4; m_[1] = nn[k][1] * e4; m_[2] = nn[k][2] * e0;
                        g_ = dot3(d, m_) * pb + pa;
                        {   v4_t l_ = lerp4(rd4(edi + 0x70u), rd4(edi + 0x80u), g_); int j_; for (j_ = 0; j_ < 4; j_++) cv[j_] = col[j_] * l_.v[j_]; }
                        u_ = argb(((cv[3] * pal) * 0.5f) * fade, cv[0], cv[1], cv[2]);
                        argb_st(o_ + 32u * k, u_);
                    }
                }
                break;
            }
        }
        if (ty != 4u) {
            argb_t u_ = argb(col[3] * fade, col[0], col[1], col[2]); uint8_t *o_ = dst + (size_t)nv * 32u + 0x10u;
            argb_st(o_, u_); argb_st(o_ + 32, u_); argb_st(o_ + 64, u_); argb_st(o_ + 96, u_);
        }
        {   static const float uv_[8] = { 0.f, 0.f, 1.f, 0.f, 1.f, 1.f, 0.f, 1.f };
            uint8_t *o_ = dst + (size_t)nv * 32u;
            for (k = 0; k < 4; k++, o_ += 32) {
                float v_[4]; v_[0] = cn[2 * k] + scr[0]; v_[1] = cn[2 * k + 1] + scr[1]; v_[2] = z; v_[3] = 1.0f;
                memcpy(o_, v_, 16); memcpy(o_ + 0x14, uv_ + 2 * k, 8);
            }
        }
        nv += 4u;
    }
    }
    return nv;
}

#undef edi
#undef rd
#undef rd4
static void p34_foto(p34_ctx_t *cx, uint32_t edi_, uint32_t lista)
{
    const uint32_t cam = U32(0x4D68E0u, 0), L240 = U32(cam + 0x58u, 0);
    memcpy(cx->e, (const void *)xb_ea(edi_), 0x100);
    memcpy(cx->vm, (const void *)xb_ea(0x4D6B50u), 64);
    memcpy(cx->m2f0, (const void *)xb_ea(0x4D6A30u), 48);
    cx->c50 = F32(cam, 0x50); cx->cam84 = F32(cam, 0x84); cx->cam88 = F32(cam, 0x88);
    cx->l68 = F32(L240, 0x68); cx->l6c = F32(L240, 0x6C); cx->l8c = F32(L240, 0x8C); cx->l90 = F32(L240, 0x90);
    cx->W = (float)(int32_t)U32(0x4D6EC8u, 0); cx->H = (float)(int32_t)U32(0x4D6ECCu, 0);
    cx->e0 = F32(0x4D6ED0u, 0); cx->e1 = F32(0x4D6ED4u, 0);
    cx->ofy = (int32_t)(int16_t)U16(U32(cam + 0x60u, 0) + 0x1Eu, 0);
    cx->ty = U32(edi_ + 0xB0u, 0); cx->n = U32(lista, 4);
}
uint32_t p34340_nucleo(uint32_t edi_, uint32_t lista, uint8_t *dst)
{
    p34_ctx_t cx; uint32_t base = U32(lista, 0);
    p34_foto(&cx, edi_, lista);
    if (!cx.n) return 0;
    /* (20-dic) el búfer fijo 0x4D97F0 cabe para la cola más grande del juego (540 partículas, 2160 vértices de 32 B); con colas agrandadas
     * (partículas «MÁS» de PERSONALIZADO) y sin sitio en el diferido se escribía sin límite y se pisaba memoria del juego: triángulos rotos
     * en los choques, bajones y probablemente el C2 del Clear corrupto. Mismo resultado que el original mientras quepan. */
    return p34_gen_i(&cx, (const uint8_t *)xb_ea(base), dst, 2160u);
}
#ifndef XB_PRUEBA
/* (8-dic) diferido: la foto (contexto + partículas) en el anillo de nat_dif_res; los vértices los escribe el hilo de la GPU */
#include "../../platform/vita/nativo.h"
static uint32_t p34_gen(const void *c, uint8_t *dst, uint32_t max)
{
    const p34_ctx_t *cx = (const p34_ctx_t *)c;
    return p34_gen_i(cx, (const uint8_t *)(cx + 1), dst, max);
}
static int p34_diferir(uint32_t edi_, uint32_t lista)
{
    uint32_t n = U32(lista, 4), base = U32(lista, 0); p34_ctx_t *cx;
    if (!n || n > 16000u || !nat_dif_on(NAT_DIF_EFECTOS)) return 0;
    if (!(cx = (p34_ctx_t *)nat_dif_res((uint32_t)sizeof *cx + n * 0x30u))) return 0;
    p34_foto(cx, edi_, lista);
    memcpy(cx + 1, (const void *)xb_ea(base), n * 0x30u);
    return nativo_up_dif(-1, 8u, n * 4u, 0x20u, p34_gen, cx);
}
#endif
typedef uint32_t (*p34_fu_t)(uint32_t);
typedef uint32_t (*p34_fuu_t)(uint32_t, uint32_t);
typedef void (*p34_fv_t)(void);
typedef uint32_t (*p34_f4_t)(uint32_t, uint32_t, uint32_t, uint32_t);
uint32_t fn_00034340(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1507);
    uint32_t sp0 = xb_pila_sp, l_ = xb_local(48) + 15u & ~15u, n;
    static const float c97_[4] = { 0.53125f, 0.53125f, 0.0f, 0.0f }, c98_[4] = { 1.0f, 1.0f, 16777215.0f, 1.0f };
    memcpy((void *)xb_ea(l_), c97_, 16); memcpy((void *)xb_ea(l_ + 16u), c98_, 16);
    ((p34_fuu_t)fn_0034FBE0)(0x61u, l_);
    ((p34_fuu_t)fn_0034FBE0)(0x62u, l_ + 16u);
    ((p34_fu_t)fn_00035F10)(edi);
    ((p34_fv_t)fn_001D7400)();
#ifndef XB_PRUEBA
    if (p34_diferir(edi, a_s0)) ; else
#endif
    {
    n = p34340_nucleo(edi, a_s0, (uint8_t *)xb_ea(0x4D97F0u));
    if ((int32_t)n > 0) ((p34_f4_t)fn_001D8110)(8u, n, 0x4D97F0u, 0x20u);
    }
    n = ((p34_fu_t)fn_000360B0)(edi);
    xb_local_fin(sp0);
    return n;
}
