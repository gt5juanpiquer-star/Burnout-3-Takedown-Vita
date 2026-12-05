/* 0x00174390 — lado del punto P (a_s0, 16 bytes) respecto a los cuatro bordes del tramo idx (CX) de la ruta (EDX +4 → tramos de 4
 * índices de 16 bits a, b, s, t sobre los vértices de 16 bytes de D_0073A524). Cada borde da la normal cross(borde, U) con
 * U = el vector de 0x0040AC90; bit 4: P por delante de s→t (normal negada; si s == t no se mira), bit 1: por delante de a→s
 * (normal negada), bit 2: b→t, bit 8: a→b (si b == a no se mira). «Por delante» = dot((P − origen), normal) > 0.
 * Mismas operaciones que el SSE del x86: cross con los barajados 0xC9/0xD2 y producto escalar ((x0+x1)+x2).
 * Convención: idx en CX, ruta en EDX, P en la pila (ret 4). 197 llamadas por fotograma en carrera (20-nov, plan 30 fps). */
#include "decomp/decomp.h"

/* r = v.yzx · U.zxy − v.zxy · U.yzx (las tres primeras componentes) */
static inline void cruz_(const float *v, const float *u, float *r)
{
    r[0] = v[1] * u[2] - v[2] * u[1];
    r[1] = v[2] * u[0] - v[0] * u[2];
    r[2] = v[0] * u[1] - v[1] * u[0];
}
static inline void vec_(uint32_t p, float *o) { o[0] = F32(p, 0); o[1] = F32(p, 4); o[2] = F32(p, 8); }
/* dot(a − b, n) con las restas y productos por componente y la suma ((m0+m1)+m2) */
static inline float lado_(const float *a, const float *b, const float *n)
{
    float m0 = (a[0] - b[0]) * n[0], m1 = (a[1] - b[1]) * n[1], m2 = (a[2] - b[2]) * n[2];
    return (m0 + m1) + m2;
}

uint32_t fn_00174390(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    XB_COV(3512);
    uint32_t e = U32(U32(edx, 4), 0) + (ecx & 0xFFFFu) * 4u, vb = U32(0x0073A524u, 0), eax = 0;
    uint16_t ia = U16(e, 0), ib = U16(e, 2), is = U16(e, 4), it = U16(e, 6);
    float u[3], p[3], va[3], vbv[3], vs[3], vt[3], d[3], n[3];
    vec_(0x0040AC90u, u); vec_(a_s0, p);
    vec_(vb + ((uint32_t)ia << 4), va); vec_(vb + ((uint32_t)ib << 4), vbv);
    vec_(vb + ((uint32_t)is << 4), vs); vec_(vb + ((uint32_t)it << 4), vt);
    if (is != it) {
        d[0] = vt[0] - vs[0]; d[1] = vt[1] - vs[1]; d[2] = vt[2] - vs[2];
        cruz_(d, u, n); n[0] = -n[0]; n[1] = -n[1]; n[2] = -n[2];
        if (lado_(p, vs, n) > 0.f) eax = 4u;
    }
    d[0] = vs[0] - va[0]; d[1] = vs[1] - va[1]; d[2] = vs[2] - va[2];
    cruz_(d, u, n); n[0] = -n[0]; n[1] = -n[1]; n[2] = -n[2];
    if (lado_(p, va, n) > 0.f) eax |= 1u;
    d[0] = vt[0] - vbv[0]; d[1] = vt[1] - vbv[1]; d[2] = vt[2] - vbv[2];
    cruz_(d, u, n);
    if (lado_(p, vbv, n) > 0.f) eax |= 2u;
    if (ib != ia) {
        d[0] = vbv[0] - va[0]; d[1] = vbv[1] - va[1]; d[2] = vbv[2] - va[2];
        cruz_(d, u, n);
        if (lado_(p, va, n) > 0.f) eax |= 8u;
    }
    return eax;
}
