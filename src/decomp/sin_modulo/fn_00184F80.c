// @difftest args=ecx:ptr,s0:ptr,s1:u32,s2:u32 ret=void campos=a0+0xCC4:ptr,a0+0xCC0:ptr,a0+0x204:ptr,a0+0x1D0:f32 calls=fn_00013D60:eax,s0,s1:esc0.16|fn_0018AEF0:eax,s0,s1,s2:pop:esc3.16|fn_001809F0:eax,ecx:esc1.8|fn_0017EA80:eax,ecx,s0:pop:esc0.16 mascara=fn_00013D60.0:0,fn_00013D60.2:0,fn_0018AEF0.1:0,fn_0018AEF0.2:0,fn_0018AEF0.3:0,fn_001809F0.1:0,fn_0017EA80.0:0,fn_0017EA80.2:0 cases=3000 min=100
/* 0x00184F80 — emite partículas (chispas/humo) de un coche en el mundo a: calcula dt (a+0x64578 −
 * o[0xCC4]+0xFFC); si el bit 2 de +0x1015 está activo y dt > umbral, transforma un punto por la
 * matriz (fn_00013D60), llama a fn_0018AEF0(D_0060E5B0, …) y apaga el bit. Después x2 = 1 − (k·dt)²
 * (k según o+0x215); si x2 <= 0 apaga el bit 1 de +0x1015 y sale. Si no, calcula los dos pesos de
 * mezcla (fn_001809F0 sobre el bloque +0x5C del objeto +0xCC0, en un temporal de pila w) y, con la
 * longitud del vector o+0xB0 y los acumuladores D_00754B80/84, el número de partículas de cada uno de
 * los dos anillos (a+0x990 y +0x9AC); por cada partícula: punto aleatorio en la caja
 * (fn_0017EA80 con el generador a+0x64558), tres números de la x87 y sus combinaciones lineales con
 * la matriz o+0x204 dan posición y velocidad, que se escriben (48 bytes) en el anillo si la
 * entrada más antigua ya caducó.
 * Convención: thiscall (ECX = o), a, b, c en la pila (ret 0xC); b y c no se leen (su hueco de pila
 * lo pisa fn_001809F0 como salida de 8 bytes). */
/* NOMBRE: (sin nombre) — emite partículas (chispas/humo) de un coche en el mundo a: calcula dt (a+0x64578 − * o[0xCC4]+0xFFC); si el bit 2 de +0x1015 está activo y dt > umbral, transforma un punto por la * matriz (fn_00013D60), llama a fn_0018AEF0(D_0060E5B0, …) y  */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

typedef struct { float f[4]; } V4;

static V4 vmul(V4 a, float s) { V4 r; int i; for (i = 0; i < 4; i++) r.f[i] = a.f[i] * s; return r; }
static V4 vadd(V4 a, V4 b) { V4 r; int i; for (i = 0; i < 4; i++) r.f[i] = a.f[i] + b.f[i]; return r; }
static V4 vsub(V4 a, V4 b) { V4 r; int i; for (i = 0; i < 4; i++) r.f[i] = a.f[i] - b.f[i]; return r; }

static V4 vld(uint32_t p, uint32_t off)
{
    V4 r; int i;
    for (i = 0; i < 4; i++) r.f[i] = F32(p, off + 4 * i);
    return r;
}

static uint32_t paso(uint32_t x, uint32_t y)
{
    return (x << 16) + (((uint32_t)((int32_t)x >> 16)) + y);
}

/* fild + (fadd 2^32 si negativo) + fmul + fstp dword */
static float rnd(int32_t v)
{
    if (v < 0) {
        x87_t x = x87_add(x87_ild(v), x87_ld(F32(0x003B1A68, 0)));
        return x87_f32(x87_mul(x, x87_ld(F32(0x0054F82C, 0))));
    }
    return x87_f32(x87_mul_ild(v, F32(0x0054F82C, 0)));
}

void fn_00184F80(uint32_t ecx, uint32_t a, uint32_t b, uint32_t c)
{
    XB_COV(790);
    XB_SIN_ENT("fn_00184F80"); /* SINENT */
    uint32_t o = ecx, sp = xb_pila_sp, l = xb_local(0x140), w = xb_local(8);
    uint32_t e, m, i, rng, ring, cnt1, n, total, e3;
    float dt, k, x2, len, P, one, h, N, Q, R, u, u1, z, s1v, s3, tm, hh;
    float t;
    int32_t ic, ia;
    V4 M0, M2, M3, T0, T2, x0, D0, D2, sumD, C0, D0x, D2x, vf0, va0, v110, v90, v130, v80, xa;
    (void)b; (void)c;

    e = U32(o, 0xCC4);
    for (i = 0; i < 4; i++) U32(l, 0x40 + 4 * i) = U32(o, 0xB0 + 4 * i);
    dt = F32(a, 0x64578) - F32(e, 0xFFC);
    m = U32(o, 0x204);
    F32(l, 0x14) = dt;
    if ((U8(e, 0x1015) & 4) && dt > F32(0x003B1E38, 0)) {
        float mn, g, mx, hv, r;
        one = F32(0x003B1A4C, 0);
        t = F32(e, 0x49C);
        mn = t < one ? t : one;
        F32(l, 0x38) = mn;
        e3 = U32(o, 0xCC4);
        for (i = 0; i < 4; i++) U32(l, 0x20 + 4 * i) = U32(e3, 0xFF0 + 4 * i);
        g = F32(l, 0x28) + F32(0x003B1AF0, 0);
        mx = 0.0f > g ? 0.0f : g;
        F32(l, 0x3C) = mx;
        hv = F32(l, 0x20) * F32(0x003B1A44, 0);
        F32(l, 0x20) = hv;
        F32(l, 0x24) = 0.0f;
        F32(l, 0x28) = mx;
        fn_00013D60(l + 0x80, m, l + 0x20);
        for (i = 0; i < 4; i++) U32(l, 0x20 + 4 * i) = U32(l, 0x80 + 4 * i);
        for (i = 0; i < 4; i++) U32(l, 0x50 + 4 * i) = U32(m, 0x10 + 4 * i);
        F32(l, 0x38) = F32(m, 0x34) - F32(l, 0x38);
        F32(l, 0x3C) = F32(l, 0x24);
        r = F32(l, 0x3C) < F32(l, 0x38) ? F32(l, 0x3C) : F32(l, 0x38);
        F32(l, 0x18) = r;
        F32(l, 0x24) = r;
        fn_0018AEF0(0x0060E5B0u, l + 0x20, l + 0x50, l + 0x40);
        e3 = U32(o, 0xCC4);
        U8(e3, 0x1015) = (uint8_t)(U8(e3, 0x1015) & 0xFB);
    }
    if (U8(o, 0x215) == 1) k = dt * F32(0x003B1A44, 0);
    else k = dt * F32(0x003B1BDC, 0);
    one = F32(0x003B1A4C, 0);
    x2 = one - k * k;
    F32(l, 0x18) = x2;
    if (0.0f >= x2) {
        e3 = U32(o, 0xCC4);
        U8(e3, 0x1015) = (uint8_t)(U8(e3, 0x1015) & 0xFD);
        xb_local_fin(sp);
        return;
    }
    {
        float s0 = F32(l, 0x40) * F32(l, 0x40);
        float s1 = F32(l, 0x44) * F32(l, 0x44);
        float s2 = F32(l, 0x48) * F32(l, 0x48);
        len = sse_sqrt((s0 + s1) + s2);
    }
    P = F32(a, 0x6457C) * len;
    P = P * x2;
    P = P * F32(0x003A82F4, 0);
    F32(l, 0x14) = P;
    fn_001809F0(U32(o, 0xCC0) + 0x5C, w);
    u = P * F32(0x003B1AA0, 0);
    u = u + F32(0x00754B84, 0);
    u1 = P + F32(0x00754B80, 0);
    ic = x86_cvtt(u);
    ia = x86_cvtt(u1);
    F32(0x00754B84, 0) = u - (float)ic;
    F32(0x00754B80, 0) = u1 - (float)ia;
    total = (uint32_t)ia + (uint32_t)ic;
    cnt1 = (uint32_t)ic;
    ring = a + 0x990;
    if ((int32_t)total <= 0) {
        xb_local_fin(sp);
        return;
    }

    {
        float l60 = F32(o, 0x1D0), l68 = F32(o, 0x1D8), l70 = F32(o, 0x1E0), l78 = F32(o, 0x1E8);
        M2 = vld(m, 0x20);
        M0 = vld(m, 0x00);
        M3 = vld(m, 0x30);
        h = F32(0x003B1A44, 0);
        N = F32(0x003B1A64, 0);
        Q = F32(0x003B1B10, 0);
        R = F32(0x003A6D84, 0);
        T2 = vmul(M2, l78);
        T0 = vmul(M0, l70);
        x0 = vadd(M3, T0);
        D0 = vmul(M0, l60 - l70);
        x0 = vadd(x0, T2);
        D2 = vmul(M2, l68 - l78);
        sumD = vmul(vadd(D0, D2), h);
        C0 = vadd(x0, sumD);
    }
    D0x = vmul(D0, x2);
    D2x = vmul(D2, x2);
    vf0 = vsub(vmul(D0x, h), vmul(D0x, N));
    va0 = vmul(D0x, N);
    v110 = vsub(vmul(D2x, h), vmul(D2x, N));
    v90 = vmul(D2x, N);
    xa = vld(l, 0x40);
    v130 = vsub(vmul(xa, Q), vmul(xa, R));
    v80 = vmul(xa, R);
    {
        float bb = F32(w, 0), cc = F32(w, 4);
        float bR, cH;
        F32(l, 0x40) = F32(0x003B1EF4, 0);
        F32(l, 0x44) = F32(0x003A59C0, 0);
        F32(l, 0x48) = cc * F32(0x003A5E08, 0);
        F32(l, 0x4C) = bb * F32(0x003B1AAC, 0);
        bR = bb * R;
        cH = cc * h;
        F32(l, 0x2C) = bR;
        F32(l, 0x20) = F32(0x003B1EF0, 0);
        F32(l, 0x24) = F32(0x003B1EF0, 0);
        F32(l, 0x28) = cH;
        for (i = 0; i < 4; i++) {
            F32(l, 0xD0 + 4 * i) = F32(l, 0x40 + 4 * i) - F32(l, 0x20 + 4 * i);
            U32(l, 0xC0 + 4 * i) = U32(l, 0x20 + 4 * i);
        }
    }
    rng = a + 0x64558;
    n = total;
    do {
        uint32_t s0, s1, n0, n1, n2, q, idx, base, el;
        float f1, f2, f3, rp0, tt, x5, x6;
        V4 r1, r2, A, Pv, Vel, t1, t2;

        fn_0017EA80(l + 0x60, rng, l + 0xC0);
        for (i = 0; i < 4; i++) U32(l, 0x40 + 4 * i) = U32(l, 0x60 + 4 * i);

        s0 = U32(rng, 0);
        s1 = U32(rng, 4);
        n0 = paso(s0, s1);
        U32(rng, 0) = n0;
        U32(rng, 4) = n0 + s1;
        f1 = rnd((int32_t)n0);

        s0 = U32(rng, 0);
        s1 = U32(rng, 4);
        n1 = paso(s0, s1);
        U32(rng, 0) = n1;
        U32(rng, 4) = n1 + s1;
        t1 = vmul(v110, f1);
        r1 = vadd(v90, t1);
        f2 = rnd((int32_t)n1);

        s0 = U32(rng, 0);
        s1 = U32(rng, 4);
        n2 = paso(s0, s1);
        U32(rng, 0) = n2;
        U32(rng, 4) = n2 + s1;
        t2 = vmul(vf0, f2);
        r2 = vadd(va0, t2);
        A = vadd(r2, r1);
        Pv = vadd(C0, A);
        rp0 = F32(l, 0x40);
        f3 = rnd((int32_t)n2);
        t2 = vmul(v130, f3);
        t1 = vadd(v80, t2);
        Vel = vadd(vmul(A, rp0), t1);

        z = F32(l, 0x48);
        if (z >= one) {
            s3 = 0.0f;
            s1v = one;
        } else {
            s3 = F32(l, 0x4C);
            s1v = z;
            tt = s3 + z;
            if (tt > one) s3 = one - z;
        }
        tm = F32(a, 0x64578);
        q = ((int32_t)n > (int32_t)cnt1) ? ring + 0x1C : ring;
        idx = U32(q, 8);
        base = U32(q, 0);
        x5 = F32(ring, 0xBC);
        x6 = F32(q, 0x14);
        idx = idx * 3u;
        idx <<= 4;
        x5 = x5 - F32(idx + base, 0xC);
        el = idx + base;
        if (!(x6 > x5)) {
            hh = s1v * F32(0x003B1A44, 0);
            F32(el, 0) = Pv.f[0];
            F32(el, 4) = Pv.f[1];
            F32(el, 8) = Pv.f[2];
            F32(el, 0xC) = tm;
            F32(el, 0x10) = Vel.f[0];
            F32(el, 0x14) = Vel.f[1];
            F32(el, 0x18) = Vel.f[2];
            F32(el, 0x1C) = F32(l, 0x44);
            F32(el, 0x24) = hh;
            F32(el, 0x20) = hh + s3;
            F32(el, 0x28) = one;
            F32(el, 0x2C) = F32(l, 0x18);
            i = U32(q, 8);
            F32(q, 0x18) = tm;
            if (i == 0) U32(q, 8) = U32(q, 4);
            U32(q, 8) = U32(q, 8) - 1u;
        }
        n--;
    } while (n != 0);
    xb_local_fin(sp);
}
