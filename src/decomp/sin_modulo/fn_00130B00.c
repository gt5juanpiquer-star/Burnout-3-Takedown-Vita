// @difftest args=eax:ptr,edx:ptr,esi:ptr,edi:ptr,s0:ptr,s1:ptr,s2:f32 ret=u8 calls=fn_00011640:eax:lee0.16|fn_000BFEB0:eax,ecx,s0:pop:lee0.16 mascara=fn_00011640.0:0,fn_000BFEB0.0:0,fn_000BFEB0.2:0 finitos=1 min=200
/* 0x00130B00 — proyecta el punto a sobre el plano n (EAX) que pasa por el centroide de tres
 * vértices (b, ESI, EDX) escalado por D_003B1DD8. Si la distancia² supera c devuelve 0. Si no,
 * guarda la proyección p en out (EDI) y comprueba con triples productos a qué lado de las aristas
 * cae; si queda fuera, la lleva a la arista más cercana (out = X o Y) o, en el último caso,
 * la desplaza a lo largo de la normal de la arista (fn_00011640 normaliza, fn_000BFEB0 resta).
 * Devuelve 1.
 * Convención: n en EAX, p2 en EDX, p1 en ESI, out en EDI, a, b y c (float) en la pila. */
/* NOMBRE: (sin nombre) — proyecta el punto a sobre el plano n (EAX) que pasa por el centroide de tres * vértices (b, ESI, EDX) escalado por D_003B1DD8. Si la distancia² supera c devuelve 0. Si no, * guarda la proyección p en out (EDI) y comprueba con triples produc */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef struct { float v[4]; } V4;

static V4 ld(uint32_t p)
{
    V4 r;
    r.v[0] = F32(p, 0); r.v[1] = F32(p, 4); r.v[2] = F32(p, 8); r.v[3] = F32(p, 12);
    return r;
}
static void st(uint32_t p, V4 x)
{
    F32(p, 0) = x.v[0]; F32(p, 4) = x.v[1]; F32(p, 8) = x.v[2]; F32(p, 12) = x.v[3];
}
static V4 vadd(V4 a, V4 b) { V4 r; int i; for (i = 0; i < 4; i++) r.v[i] = a.v[i] + b.v[i]; return r; }
static V4 vsub(V4 a, V4 b) { V4 r; int i; for (i = 0; i < 4; i++) r.v[i] = a.v[i] - b.v[i]; return r; }
static V4 vmul(V4 a, V4 b) { V4 r; int i; for (i = 0; i < 4; i++) r.v[i] = a.v[i] * b.v[i]; return r; }
static V4 splat(float f) { V4 r; r.v[0] = r.v[1] = r.v[2] = r.v[3] = f; return r; }
static V4 rot1(V4 a) { V4 r; r.v[0] = a.v[1]; r.v[1] = a.v[2]; r.v[2] = a.v[0]; r.v[3] = a.v[3]; return r; }
static V4 rot2(V4 a) { V4 r; r.v[0] = a.v[2]; r.v[1] = a.v[0]; r.v[2] = a.v[1]; r.v[3] = a.v[3]; return r; }
static float sum3(V4 x) { return (x.v[0] + x.v[1]) + x.v[2]; }

static float tri(V4 u, V4 n, V4 w)
{
    V4 a = rot1(u), b = rot2(n);
    V4 c = rot1(a), d = rot2(b);
    V4 m = vsub(vmul(a, b), vmul(c, d));
    return sum3(vmul(m, w));
}

uint8_t fn_00130B00(uint32_t eax, uint32_t edx, uint32_t esi, uint32_t edi, uint32_t a, uint32_t b, float c)
{
    XB_COV(497);
    XB_SIN_ENT("fn_00130B00"); /* SINENT */
    V4 c4, pa, n, d, p, nn, w, X, Y, B, e;
    float dist, s, t, g, h;

    c4 = vadd(vadd(ld(b), ld(esi)), ld(edx));
    c4 = vmul(c4, splat(F32(0x003B1DD8, 0)));
    pa = ld(a);
    n = ld(eax);
    dist = sum3(vmul(vsub(pa, c4), n));
    if (dist * dist > c) return 0;

    p = vsub(pa, vmul(n, splat(dist)));
    st(edi, p);
    B = ld(b);
    nn = ld(eax);
    w = vsub(p, c4);
    s = tri(vsub(B, c4), nn, w);
    if (s > 0.0f) {
        V4 S = ld(esi);
        t = tri(vsub(S, c4), nn, w);
        if (0.0f < t) {
            X = S;
            Y = ld(edx);
        } else {
            X = B;
            Y = S;
        }
    } else {
        V4 D = ld(edx);
        t = tri(vsub(D, c4), nn, w);
        if (t > 0.0f) {
            X = D;
            Y = B;
        } else {
            X = ld(esi);
            Y = D;
        }
    }

    e = vsub(p, X);
    d = vsub(Y, X);
    g = sum3(vmul(e, d));
    if (0.0f >= g) {
        st(edi, X);
        return 1;
    }
    h = sum3(vmul(vsub(p, Y), d));
    if (!(h < 0.0f)) {
        st(edi, Y);
        return 1;
    }
    {
        V4 d2 = rot2(d);
        V4 q0 = rot1(nn);
        V4 q3 = rot1(q0);
        V4 q2 = rot2(d2);
        V4 r;
        float k;
        uint32_t sp = xb_pila_sp, l = xb_local(64);
        uint32_t t20 = l, t30 = l + 16;
        r = vsub(vmul(q0, d2), vmul(q3, q2));
        st(t30, e);
        st(t20, r);
        fn_00011640(t20);
        r = ld(t20);
        k = sum3(vmul(ld(t30), r));
        if (k > F32(0x003B1AA0, 0)) {
            st(t30, vmul(r, splat(k)));
            fn_000BFEB0(t20, edi, t30);
        }
        xb_local_fin(sp);
    }
    return 1;
}
