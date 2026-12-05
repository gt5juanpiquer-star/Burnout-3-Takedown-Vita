// @difftest args=ecx:ptr,eax:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:ptr ret=u8 campos=a0+0x0:fr-10_10,a0+0x4:fr-10_10,a0+0x8:fr-10_10,a0+0xC:fr-10_10,a1+0x0:fr-10_10,a1+0x4:fr-10_10,a1+0x8:fr-10_10,a1+0xC:fr-10_10,a1+0x10:fr-10_10,a1+0x14:fr-10_10,a1+0x18:fr-10_10,a1+0x1C:fr-10_10,a2+0x0:fr-10_10,a2+0x4:fr-10_10,a2+0x8:fr-10_10,a2+0xC:fr-10_10,a3+0x0:fr-10_10,a3+0x4:fr-10_10,a3+0x8:fr-10_10,a3+0xC:fr-10_10 enlazar=fn_00013D20 cases=4000 min=500
/* 0x001B25D0 — corte de un segmento con un triángulo (Möller–Trumbore sin normalizar): con
 * e1 = p1 − o, e2 = b − a, n = e2 × e1 y det = (p0 − o)·n, descarta si det ≤ D_003A6C20; con los
 * límites lo = det·D_003B1A60 y hi = det·D_003B1CD8 exige lo < u ≤ hi, lo < v y u + v ≤ hi y
 * lo < w ≤ hi (u = (a − o)·n, v = e2·((a − o) × (p0 − o)), w = el mismo producto con e1, por
 * fn_00013D20) y devuelve w, u y v divididos por det en *t, *s y *r. Convención: o en ECX, tri (a, b)
 * en EAX; p0, p1, t, s y r en la pila (cdecl); devuelve 1 si corta. */
/* NOMBRE: (sin nombre) — `FUN_001B24A0` (`0x001B26C3` / `0x001B26D7`) from `FUN_001B2230`'s || surface types via ptr[2]; ray/triangle test FUN_001B2230, grip scalar */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cruz(const float *a, const float *b, float *r)
{
    r[0] = a[1] * b[2] - a[2] * b[1];
    r[1] = a[2] * b[0] - a[0] * b[2];
    r[2] = a[0] * b[1] - a[1] * b[0];
}

static float punto(const float *a, const float *b)
{
    return (a[0] * b[0] + a[1] * b[1]) + a[2] * b[2];
}

uint8_t fn_001B25D0(uint32_t o, uint32_t tri, uint32_t p0, uint32_t p1, uint32_t pt, uint32_t ps, uint32_t pr)
{
    XB_COV(992);
    XB_SIN_ENT("fn_001B25D0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x20);
    float e1[4], e2[3], n[3], q[3], r[3], m[3], det, lo, hi, u, v, w, inv;
    int32_t i;
    uint8_t res = 0;
    for (i = 0; i < 4; i++) e1[i] = F32(p1, i * 4) - F32(o, i * 4);
    for (i = 0; i < 3; i++) {
        e2[i] = F32(tri, 0x10 + i * 4) - F32(tri, i * 4);
        q[i] = F32(p0, i * 4) - F32(o, i * 4);
        r[i] = F32(tri, i * 4) - F32(o, i * 4);
    }
    for (i = 0; i < 4; i++) F32(l, 0x10 + i * 4) = e1[i];
    cruz(e2, e1, n);
    det = punto(q, n);
    if (F32(0x003A6C20u, 0) >= det) goto fin;
    hi = det * F32(0x003B1CD8u, 0);
    lo = det * F32(0x003B1A60u, 0);
    u = punto(r, n);
    if (lo >= u || u > hi) goto fin;
    cruz(r, q, m);
    for (i = 0; i < 3; i++) F32(l, i * 4) = m[i];
    v = punto(e2, m);
    if (lo >= v || v + u > hi) goto fin;
    w = fn_00013D20(l, l + 0x10);
    if (lo >= w || w > hi) goto fin;
    inv = F32(0x003B1A4Cu, 0) / det;
    F32(pt, 0) = inv * w;
    F32(ps, 0) = u * inv;
    F32(pr, 0) = v * inv;
    res = 1;
fin:
    xb_local_fin(sp);
    return res;
}
