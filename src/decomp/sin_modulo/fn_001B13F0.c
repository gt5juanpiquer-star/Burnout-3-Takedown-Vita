// @difftest args=s0:ptr,ecx:ptr,edx:ptr,edi:ptr,s1:ptr ret=u8 calls=fn_001B1380:esi,eax,ecx,s0|fn_00013D20:eax,ecx:f32 mascara=fn_001B1380.0:0,fn_00013D20.0:0,fn_00013D20.1:0 finitos=1 min=200
extern int xk_bandera(const char *); extern int xk_bandera_consumir(const char *);
/* 0x001B13F0 — prueba de solapamiento entre una esfera (edi: centro c y w = radio) y un triángulo
 * (A, B, C). Calcula la normal del triángulo con fn_001B1380 y la copia a out; si la distancia del
 * plano al centro supera el radio devuelve 0; si algún vértice está dentro de la esfera devuelve 1;
 * si no, compara los productos escalares de los vectores vértice−centro (fn_00013D20) y las
 * condiciones de arista para decidir. Los temporales de pila tienen la misma disposición relativa
 * que el original: vb = S+0x1C, va = S+0x2C, vc = S+0x3C, normal = S+0x5C.
 * Convención: A en la pila, B en ECX, C en EDX, esfera en EDI, out en la pila (segundo argumento);
 * devuelve un byte (AL). */
/* NOMBRE: (sin nombre) — prueba de solapamiento entre una esfera (edi: centro c y w = radio) y un triángulo * (A, B, C). Calcula la normal del triángulo con fn_001B1380 y la copia a out; si la distancia del * plano al centro supera el radio devuelve 0; si algún vér */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static uint32_t ref_1B13F0(uint32_t A, uint32_t B, uint32_t C, uint32_t cen, uint32_t out)
{
    uint32_t sp = xb_pila_sp, blk, n, va, vb, vc, i;
    uint32_t res;
    float r2, d, a, b, c, ab, bc, ca;
    float t0, t1, t2, u0, u1, u2, v0, v1, v2;
    float x0, x1, x2, y0, y1, y2, z0, z1, z2;
    float s;

    blk = xb_local(0x70);
    vb = blk + 0x20;
    va = blk + 0x30;
    vc = blk + 0x40;
    n = blk + 0x60;
    for (i = 0; i < 16; i += 4) {
        F32(va, i) = F32(A, i) - F32(cen, i);
        F32(vb, i) = F32(B, i) - F32(cen, i);
        F32(vc, i) = F32(C, i) - F32(cen, i);
    }
    fn_001B1380(n, A, B, C);
    {
        float n0 = F32(n, 0), n1 = F32(n, 4), n2 = F32(n, 8), n3 = F32(n, 12);
        float rr = F32(cen, 12);
        F32(out, 0) = n0;
        F32(out, 4) = n1;
        F32(out, 8) = n2;
        F32(out, 12) = n3;
        d = (F32(va, 0) * n0 + F32(va, 4) * n1) + F32(va, 8) * n2;
        r2 = rr * rr;
    }
    if (d * d > r2) { res = 0; goto end; }

    a = (F32(va, 0) * F32(va, 0) + F32(va, 4) * F32(va, 4)) + F32(va, 8) * F32(va, 8);
    if (r2 >= a) { res = 1; goto end; }
    b = (F32(vb, 0) * F32(vb, 0) + F32(vb, 4) * F32(vb, 4)) + F32(vb, 8) * F32(vb, 8);
    if (r2 >= b) { res = 1; goto end; }
    c = (F32(vc, 0) * F32(vc, 0) + F32(vc, 4) * F32(vc, 4)) + F32(vc, 8) * F32(vc, 8);
    if (r2 >= c) { res = 1; goto end; }

    ab = fn_00013D20(vb, va);
    bc = fn_00013D20(vc, vb);
    ca = fn_00013D20(va, vc);

    if (b >= a) {
        if (a >= c) {
            if (!(ca > c)) goto l15cd;
            if (!(bc > c)) goto l15cd;
            res = 0; goto end;
        } else {
            if (!(ab > a)) goto l15cd;
            if (!(ca > a)) goto l15cd;
            res = 0; goto end;
        }
    } else {
        if (c >= b) {
            if (!(ab > b)) goto l15cd;
            if (!(bc > b)) goto l15cd;
            res = 0; goto end;
        } else {
            if (!(ca > c)) goto l15cd;
            if (bc > c) { res = 0; goto end; }
            goto l15cd;
        }
    }
l15cd:
    s = r2;
    x0 = a;  x1 = b;  x2 = c;
    y0 = b;  y1 = c;  y2 = a;
    z0 = ab; z1 = bc; z2 = ca;
    t0 = x0 * y0 - z0 * z0;
    t1 = x1 * y1 - z1 * z1;
    t2 = x2 * y2 - z2 * z2;
    u0 = ca * (y0 - z0) + bc * (x0 - z0);
    u1 = ab * (y1 - z1) + ca * (x1 - z1);
    u2 = bc * (y2 - z2) + ab * (x2 - z2);
    v0 = (x0 - z0) * s + (y0 - z0) * s;
    v1 = (x1 - z1) * s + (y1 - z1) * s;
    v2 = (x2 - z2) * s + (y2 - z2) * s;
    if (t0 > v0) { if (u0 >= t0) { res = 0; goto end; } }
    if (t1 > v1) { if (u1 >= t1) { res = 0; goto end; } }
    if (t2 > v2) { if (u2 >= t2) { res = 0; goto end; } }
    res = 1;
end:
    xb_local_fin(sp);
    return (uint8_t)res;
}

/* (19-nov) VERSIÓN RÁPIDA: el perfil real en la Vita la pone en cabeza del hilo principal en carrera (≈9 % con sus auxiliares:
 * 5 llamadas, 2 xb_local y ~30 accesos por xb_ea en cada triángulo). Aquí 1B1380 (normal), 11640 (normalizar) y 13D20 (producto)
 * van fundidas, con los floats en registros y EXACTAMENTE las mismas operaciones en el mismo orden (-ffp-contract=off): mismo
 * resultado bit a bit. Solo escribe en memoria Xbox la normal (out), como la referencia. Con B3_CMPNAT (Mac) / comparar_nat.on
 * (Vita) ejecuta también ref_1B13F0 y compara (resultado y out). */
#include <string.h>
#include "colision_rapida.h"
static inline uint32_t rapida_(uint32_t A, uint32_t B, uint32_t C, uint32_t cen, uint32_t out)
{
    float a[4], b[4], c[4], e[4], n[4]; uint32_t r; int i;
    for (i = 0; i < 4; i++) { a[i] = F32(A, 4 * i); b[i] = F32(B, 4 * i); c[i] = F32(C, 4 * i); e[i] = F32(cen, 4 * i); }
    r = col_esfera_tri(a, b, c, e, n);
    F32(out, 0) = n[0]; F32(out, 4) = n[1]; F32(out, 8) = n[2]; F32(out, 12) = n[3];
    return r;
}
#ifdef XB_HOST
#include <stdlib.h>
static int cmp_on_(void) { static int v = -1; if (v < 0) v = getenv("B3_CMPNAT") != 0; return v; }
#elif defined(__vita__)
#include <psp2/io/stat.h>
#include <psp2/kernel/processmgr.h>
static int cmp_on_(void) { static int v; static unsigned long long t; unsigned long long q = sceKernelGetProcessTimeWide(); if (q - t > 2000000ull) { t = q; v = xk_bandera("ux0:data/burnout3/comparar_nat.on"); } return v; }
#else
static int cmp_on_(void) { return 0; }
#endif
extern void boot_log(const char *, ...);
uint32_t fn_001B13F0(uint32_t A, uint32_t B, uint32_t C, uint32_t cen, uint32_t out)
{
    XB_COV(988);
    if (__builtin_expect(cmp_on_(), 0)) {
        static unsigned n_, d_; uint32_t r1, r2_, o1[4], o2[4]; int k;
        r1 = ref_1B13F0(A, B, C, cen, out); for (k = 0; k < 4; k++) o1[k] = U32(out, 4 * k);
        r2_ = rapida_(A, B, C, cen, out); for (k = 0; k < 4; k++) o2[k] = U32(out, 4 * k);
        n_++;
        if (r1 != r2_ || memcmp(o1, o2, 16)) { for (k = 0; k < 4; k++) U32(out, 4 * k) = o1[k]; if (d_++ < 20) boot_log("CMPNAT 1B13F0 DIFERENTE r %u/%u n %08X/%08X %08X/%08X", r1, r2_, o1[0], o2[0], o1[1], o2[1]); }
        if ((n_ & 0xFFFFu) == 0) boot_log("CMPNAT 1B13F0 llamadas=%u diferencias=%u", n_, d_);
        return r1;
    }
    return rapida_(A, B, C, cen, out);
}
