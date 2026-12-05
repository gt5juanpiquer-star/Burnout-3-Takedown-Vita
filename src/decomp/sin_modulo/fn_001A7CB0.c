// @difftest args=edi:ptr ret=void calls=fn_0002C1D0:eax:f32|fn_0019E370:esi,s0:pop|fn_0019E000:eax:u8 mascara=fn_0002C1D0.0:0,fn_0019E370.1:0 cases=3000 min=300
/* 0x001A7CB0 — actualización de un objeto de seguimiento (cámara/persecución) con SSE. Objeto o en EDI
 * (argumento oculto), sin argumentos de pila, ret sin pop, void.
 * Toma de la tabla D_00642FC0 (0x50 por entrada, índice = byte +0x49 de o+0x114) un punto objetivo
 * (+0x40 → o+0x60, más o+0x80·o[+0x120]), calcula distancia y proyecciones sobre los ejes de la entrada,
 * limita el avance m y el giro (o+0x130), mueve la posición o+0 y el punto o+0x30, recoloca con fn_0019E370
 * si el modo (+0x173) es 8 o 9, rehace los ejes o+0x90 / o+0x70 / o+0x80 (normalizándolos con fn_0002C1D0),
 * actualiza el ángulo +0x128 y, si (+0x174 & 4) == 0, los amortiguadores +0xBC/+0xC0 y +0xB4/+0xB8. */
/* NOMBRE: (sin nombre) — actualización de un objeto de seguimiento (cámara/persecución) con SSE. Objeto o en EDI * (argumento oculto), sin argumentos de pila, ret sin pop, void. * Toma de la tabla D_00642FC0 (0x50 por entrada, índice = byte +0x49 de o+0x114) un pun */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static inline void cp16(uint32_t dst, uint32_t src)
{
    uint32_t a = U32(src, 0), b = U32(src, 4), c = U32(src, 8), d = U32(src, 12);
    U32(dst, 0) = a; U32(dst, 4) = b; U32(dst, 8) = c; U32(dst, 12) = d;
}

/* dst = a x b (shufps 0xC9/0xD2), con la lane 3 = a3*b3 - a3*b3 */
static inline void cross4(uint32_t dst, uint32_t a, uint32_t b)
{
    float a0 = F32(a, 0), a1 = F32(a, 4), a2 = F32(a, 8), a3 = F32(a, 12);
    float b0 = F32(b, 0), b1 = F32(b, 4), b2 = F32(b, 8), b3 = F32(b, 12);
    float t = a3 * b3;
    float r0 = a1 * b2 - a2 * b1;
    float r1 = a2 * b0 - a0 * b2;
    float r2 = a0 * b1 - a1 * b0;
    float r3 = t - t;
    F32(dst, 0) = r0; F32(dst, 4) = r1; F32(dst, 8) = r2; F32(dst, 12) = r3;
}

static inline float sq3(uint32_t p)
{
    float q0 = F32(p, 0) * F32(p, 0);
    float q1 = F32(p, 4) * F32(p, 4);
    float q2 = F32(p, 8) * F32(p, 8);
    return (q0 + q1) + q2;
}

void fn_001A7CB0(uint32_t o)
{
    XB_COV(944);
    XB_SIN_ENT("fn_001A7CB0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x40);
    uint32_t tb;
    float pos[4], d[4], vec0[4], v[4];
    float t, k, s, dist, dotA, dotB, kd, e, m, g, h, ss, r, f130, cs, x, z, sn;
    float dot7;
    float c0, c1, c2, sm;
    int i;

    tb = 0x00642FC0u + (uint32_t)U8(U32(o, 0x114), 0x49) * 0x50u;
    for (i = 0; i < 4; i++) pos[i] = F32(o, 4 * i);
    cp16(o + 0x60, tb + 0x40);
    t = F32(o, 0x120);
    for (i = 0; i < 4; i++) {
        float p = F32(o, 0x80 + 4 * i) * t;
        F32(o, 0x60 + 4 * i) = F32(o, 0x60 + 4 * i) + p;
    }
    k = F32(U32(o, 0x114), 0x28);
    for (i = 0; i < 4; i++) d[i] = F32(o, 0x60 + 4 * i) - pos[i];
    {
        float q0 = d[0] * d[0], q1 = d[1] * d[1], q2 = d[2] * d[2];
        s = (q0 + q1) + q2;
    }
    dist = sse_sqrt(s);
    {
        float p0 = d[0] * F32(tb, 0), p1 = d[1] * F32(tb, 4), p2 = d[2] * F32(tb, 8);
        dotA = (p0 + p1) + p2;
    }
    kd = k * dotA;
    {
        float p0 = d[0] * F32(tb, 0x20), p1 = d[1] * F32(tb, 0x24), p2 = d[2] * F32(tb, 0x28);
        dotB = (p0 + p1) + p2;
    }
    if (0.0f > dotB) {
        float nd = 0.0f - dotB;
        for (i = 0; i < 4; i++) vec0[i] = F32(tb, 0x20 + 4 * i) * nd;
        e = (dotB - F32(0x003B1A4C, 0)) * F32(0x003A6D84, 0);
        e = e + dotB * F32(0x003B1A48, 0);
    } else {
        for (i = 0; i < 4; i++) vec0[i] = d[i];
        e = (dotB - F32(0x003B1A4C, 0)) * F32(0x003A6D84, 0);
    }
    m = (F32(o, 0xC4) + e) * F32(0x0060EDCC, 0);
    if (m > dist) m = dist;
    if (0.0f > m) m = 0.0f;
    if (kd > 0.0f) g = F32(0x003B1A48, 0);
    else g = F32(0x003B1A4C, 0) / (F32(o, 0x124) * F32(0x003B1A48, 0));
    {
        float x2 = F32(0x0060EDCC, 0) * F32(0x003B1EE0, 0);
        float x4 = F32(o, 0xC4) * m;
        if (x2 > x4) {
            h = g * F32(0x0060EDCC, 0);
            h = h * F32(0x003B1EDC, 0);
        } else {
            h = F32(o, 0xC4) * g;
            h = h * m;
            h = h * F32(0x003A82F4, 0);
        }
    }
    for (i = 0; i < 4; i++) v[i] = vec0[i] + F32(tb, 0x20 + 4 * i) * h;
    for (i = 0; i < 4; i++) F32(l, 0x20 + 4 * i) = v[i];
    {
        float q0 = v[0] * v[0], q1 = v[1] * v[1], q2 = v[2] * v[2];
        ss = (q0 + q1) + q2;
    }
    if (F32(0x003B1CDC, 0) > ss) {
        F32(l, 0x28) = F32(0x003B1A4C, 0);
    } else {
        r = fn_0002C1D0(l + 0x20);
        if (r == F32(0x003B1AA0, 0)) F32(l, 0x28) = F32(0x003B1A4C, 0);
    }

    /* producto vectorial v x w */
    {
        float v0 = F32(l, 0x20), v1 = F32(l, 0x24), v2 = F32(l, 0x28);
        float w0 = F32(o, 0x90), w1 = F32(o, 0x94), w2 = F32(o, 0x98);
        c0 = v1 * w2 - v2 * w1;
        c1 = v2 * w0 - v0 * w2;
        c2 = v0 * w1 - v1 * w0;
    }
    {
        float q0 = c0 * c0, q1 = c1 * c1, q2 = c2 * c2;
        sm = (q0 + q1) + q2;
    }
    if (c1 > 0.0f) r = sse_sqrt(sm);
    else r = 0.0f - sse_sqrt(sm);

    f130 = F32(o, 0x130);
    {
        float dv = r - f130;
        if (f130 > 0.0f) {
            if (dv > F32(0x003A8298, 0)) r = F32(o, 0x130) + F32(0x003A8298, 0);
            if (F32(0x003B1ED8, 0) > dv) r = F32(o, 0x130) - F32(0x003844E8, 0);
        } else {
            if (dv > F32(0x003844E8, 0)) r = F32(o, 0x130) + F32(0x003844E8, 0);
            if (F32(0x003B1ED4, 0) > dv) r = F32(o, 0x130) - F32(0x003A8298, 0);
        }
    }
    sn = F32(0x003B1A4C, 0) - r * r;
    F32(o, 0x130) = r;
    cs = sse_sqrt(sn);
    x = F32(o, 0x90) * cs - r * F32(o, 0x98);
    z = F32(o, 0x90) * r + cs * F32(o, 0x98);
    F32(l, 0x20) = x;
    F32(l, 0x28) = z;
    {
        float f14c = F32(o, 0x14C);
        float n0 = pos[0] + F32(l, 0x20) * m;
        float n1 = pos[1] + F32(l, 0x24) * m;
        float n2 = pos[2] + F32(l, 0x28) * m;
        F32(o, 0) = n0;
        F32(o, 4) = n1;
        F32(o, 8) = n2;
        {
            float r0 = F32(o, 0xA0) + F32(o, 0x90) * f14c;
            float r1 = F32(o, 0xA4) + F32(o, 0x94) * f14c;
            float r2 = F32(o, 0xA8) + F32(o, 0x98) * f14c;
            F32(o, 0x30) = r0;
            F32(o, 0x34) = r1;
            F32(o, 0x38) = r2;
        }
    }
    {
        uint8_t modo = U8(o, 0x173);
        if (modo == 8 || modo == 9) {
            fn_0019E370(o, o + 0x60);
            cp16(l + 0x30, o);
            fn_0019E370(o + 0x30, l + 0x30);
        }
    }
    for (i = 0; i < 4; i++) F32(o, 0x90 + 4 * i) = F32(o, 4 * i) - F32(o, 0x30 + 4 * i);
    ss = sq3(o + 0x90);
    if (F32(0x003B1CDC, 0) > ss) {
        F32(o, 0x98) = F32(0x003B1A4C, 0);
    } else {
        r = fn_0002C1D0(o + 0x90);
        if (r == F32(0x003B1AA0, 0)) F32(o, 0x98) = F32(0x003B1A4C, 0);
    }
    {
        float f150 = F32(o, 0x150);
        float a[4];
        for (i = 0; i < 4; i++) a[i] = F32(o, 4 * i) - F32(o, 0x90 + 4 * i) * f150;
        for (i = 0; i < 4; i++) F32(o, 0xA0 + 4 * i) = a[i];
    }
    if (!(uint8_t)fn_0019E000(o)) cp16(o + 0x10, tb + 0x10);
    if (!(uint8_t)fn_0019E000(o + 0x30)) cp16(o + 0x40, o + 0x10);
    for (i = 0; i < 4; i++) F32(o, 0x90 + 4 * i) = F32(o, 4 * i) - F32(o, 0x30 + 4 * i);
    ss = sq3(o + 0x90);
    if (F32(0x003B1CDC, 0) > ss) {
        F32(o, 0x98) = F32(0x003B1A4C, 0);
    } else {
        r = fn_0002C1D0(o + 0x90);
        if (r == F32(0x003B1AA0, 0)) F32(o, 0x98) = F32(0x003B1A4C, 0);
    }
    {
        float w0 = F32(o, 0x90), w1 = F32(o, 0x94), w2 = F32(o, 0x98);
        float p0 = w0 * F32(o, 0x70), p1 = w1 * F32(o, 0x74), p2 = w2 * F32(o, 0x78);
        dot7 = (p0 + p1) + p2;
    }
    {
        float f150 = F32(o, 0x150);
        float a[4];
        for (i = 0; i < 4; i++) a[i] = F32(o, 4 * i) - F32(o, 0x90 + 4 * i) * f150;
        for (i = 0; i < 4; i++) F32(o, 0xA0 + 4 * i) = a[i];
    }
    for (i = 0; i < 4; i++) F32(o, 0x80 + 4 * i) = F32(o, 0x10 + 4 * i) + F32(o, 0x40 + 4 * i);
    r = fn_0002C1D0(o + 0x80);
    if (r == F32(0x003B1AA0, 0)) F32(o, 0x84) = F32(0x003B1A4C, 0);
    cross4(o + 0x70, o + 0x80, o + 0x90);
    r = fn_0002C1D0(o + 0x70);
    if (r == F32(0x003B1AA0, 0)) F32(o, 0x70) = F32(0x003B1A4C, 0);
    cross4(o + 0x80, o + 0x90, o + 0x70);
    r = fn_0002C1D0(o + 0x80);
    if (r == 0.0f) F32(o, 0x84) = F32(0x003B1A4C, 0);

    if ((int8_t)U8(U32(o, 0xB0), 0xD) > 0) {
        float xa = m / F32(o, 0x120);
        xa = xa + F32(o, 0x128);
        F32(o, 0x128) = xa;
        if (xa > F32(0x003B1ED0, 0)) {
            xa = xa - F32(0x003B1ED0, 0);
            F32(o, 0x128) = xa;
        } else if (F32(0x003B1ECC, 0) > xa) {
            xa = xa + F32(0x003B1ED0, 0);
            F32(o, 0x128) = xa;
        }
    }

    if (!(U8(o, 0x174) & 4)) {
        float a1, a, hi, lo, cc, b1, b, cb;
        a1 = F32(o, 0xBC) * F32(0x003A6D78, 0);
        F32(o, 0xBC) = a1;
        a = F32(U32(o, 0x114), 0x18) * F32(o, 0x158);
        a = a * F32(0x003B1E44, 0);
        a = a + a1;
        hi = F32(o, 0x15C);
        lo = 0.0f - F32(o, 0x15C);
        F32(o, 0xBC) = a;
        cc = a > lo ? a : lo;
        cc = cc < hi ? cc : hi;
        F32(o, 0xBC) = cc;
        F32(o, 0xC0) = sse_sqrt(F32(0x003B1A4C, 0) - cc * cc);

        b1 = F32(o, 0xB4) * F32(0x003A6D80, 0);
        b = F32(o, 0x154) * dot7;
        b = b * F32(o, 0xC4);
        b = b * F32(o, 0xC4);
        b = b * F32(0x003A6D84, 0);
        b = b + b1;
        hi = F32(o, 0x15C);
        lo = 0.0f - hi;
        F32(o, 0xB4) = b;
        cb = b > lo ? b : lo;
        cb = cb < hi ? cb : hi;
        F32(o, 0xB4) = cb;
        F32(o, 0xB8) = sse_sqrt(F32(0x003B1A4C, 0) - cb * cb);
    }
    xb_local_fin(sp);
}
