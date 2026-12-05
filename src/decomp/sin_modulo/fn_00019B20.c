// @difftest args=edi:ptr,edx:ptr,s0:u32 ret=void campos=a0+4:ptr calls=fn_00019A10:eax,ecx,xmm1,fs0:pop finitos=1 min=200
/* 0x00019B20 — procesa las entradas (ejes y botones) del objeto en +4 de EDI: limita cada
 * valor (si |v| > D_00384E20 marca +0x184 con D_004AE5C0), combina los ejes por zona muerta
 * y guarda dos ejes en edx+0/+4 (recortados), y actualiza con fn_00019A10 los temporizadores
 * de las cuatro direcciones (edx+8, +0x14, +0x20, +0x2C) y de los botones 4..30 (edx+8+12*i),
 * salvo 0x17..0x1A. Al final gestiona los umbrales de los cuatro ejes con signo
 * (+0x11C.., +0x128.., +0x134.., +0x140..). Convención: EDI objeto, EDX salida, a (float, bits
 * en u32) en la pila (ret 4). */
/* NOMBRE: (sin nombre) — procesa las entradas (ejes y botones) del objeto en +4 de EDI: limita cada * valor (si |v| > D_00384E20 marca +0x184 con D_004AE5C0), combina los ejes por zona muerta * y guarda dos ejes en edx+0/+4 (recortados), y actualiza con fn_00019A10 */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float f_bits(uint32_t u)
{
    union { uint32_t u; float f; } v;
    v.u = u;
    return v.f;
}

static float chk(uint32_t edi, float v)
{
    if (sse_fabs(x87_fabs(v)) > F32(0x00384E20, 0))
        F32(edi, 0x184) = F32(0x004AE5C0, 0);
    return v;
}

static float rd(uint32_t o, uint32_t off)
{
    return U8(o, 8) ? F32(o, off) : 0.0f;
}

static float zone(float x, float k, float c, float *y)
{
    if (F32(0x003B1BAC, 0) > x) {
        x = (x + k) * c;
        *y = *y - x * x;
    } else if (x > k) {
        x = (x - k) * c;
        *y = x * x + *y;
    }
    return x;
}

void fn_00019B20(uint32_t edi, uint32_t edx, uint32_t a)
{
    XB_COV(95);
    XB_SIN_ENT("fn_00019B20"); /* SINENT */
    float x0, x2, x1, x3, c, k, lo, hi, y0, y1, w, t, a0, a2;
    float fa = f_bits(a);
    uint32_t o, esi, idx;
    uint32_t f1, f2;

    o = U32(edi, 4);
    x0 = rd(o, 0xA4);
    chk(edi, x0);
    o = U32(edi, 4);
    x2 = rd(o, 0xA8);
    chk(edi, x2);
    a0 = (x0 >= 0.0f) ? x0 : 0.0f - x0;
    a2 = (x2 >= 0.0f) ? x2 : 0.0f - x2;
    if (a0 > a2) x2 = 0.0f; else x0 = 0.0f;

    o = U32(edi, 4);
    x1 = rd(o, 0x50);
    chk(edi, x1);
    o = U32(edi, 4);
    x3 = rd(o, 0x4C);
    chk(edi, x3);
    c = F32(0x003B1A50, 0);
    k = F32(0x003A59B8, 0);
    x1 = x1 - x3;
    zone(x0, k, c, &x1);
    lo = F32(0x003B1A80, 0);
    if (lo > x1) x1 = lo;
    else { hi = F32(0x003B1A4C, 0); if (x1 > hi) x1 = hi; }
    F32(edx, 0) = x1;

    o = U32(edi, 4);
    y0 = rd(o, 0x44);
    chk(edi, y0);
    o = U32(edi, 4);
    y1 = rd(o, 0x48);
    chk(edi, y1);
    y0 = y0 - y1;
    zone(x2, k, c, &y0);
    lo = F32(0x003B1A80, 0);
    if (lo > y0) y0 = lo;
    else { hi = F32(0x003B1A4C, 0); if (y0 > hi) y0 = hi; }

    F32(edx, 4) = y0;
    fn_00019A10(edx + 8, 1, 0.0f - F32(edx, 0), fa);
    fn_00019A10(edx + 0x14, 1, F32(edx, 0), fa);
    fn_00019A10(edx + 0x20, 1, F32(edx, 4), fa);
    fn_00019A10(edx + 0x2C, 1, 0.0f - F32(edx, 4), fa);

    for (esi = 4; esi < 0x1F; esi++) {
        o = U32(edi, 4);
        idx = U32(0x00384508, esi * 4);
        if (U8(o, 8) == 0) x0 = 0.0f;
        else if ((int32_t)idx < 0 || (int32_t)idx >= 0x1C) x0 = 0.0f;
        else x0 = F32(o, idx * 4 + 0x44);
        chk(edi, x0);
        if (esi >= 0x17 && esi <= 0x1A) continue;
        w = x0;
        if (esi == 6) {
            o = U32(edi, 4);
            t = rd(o, 0x88);
            chk(edi, t);
            w = x0 > t ? x0 : t;
        } else if (esi == 4) {
            o = U32(edi, 4);
            t = rd(o, 0x74);
            chk(edi, t);
            w = x0 > t ? x0 : t;
        }
        fn_00019A10(edx + esi * 12 + 8, esi == 8, w, fa);
    }

    x3 = F32(0x003844F0, 0);
    x2 = F32(0x003A8298, 0);
    x1 = F32(0x003844E8, 0);
    x0 = 0.0f - F32(edx, 0);
    f1 = U16(edx, 0x136);
    U16(edx, 0x134) = 0;
    if (f1) {
        if (!(x0 > x2)) U16(edx, 0x136) = 0;
    } else if (x1 > F32(edx, 0x138) && !(x0 < x1)) {
        U16(edx, 0x134) = 1;
        U16(edx, 0x136) = 1;
        F32(edx, 0x13C) = x3;
    }
    F32(edx, 0x138) = x0;
    f2 = U16(edx, 0x142);
    x0 = F32(edx, 0);
    U16(edx, 0x140) = 0;
    if (f2) {
        if (!(x0 > x2)) U16(edx, 0x142) = 0;
    } else if (x1 > F32(edx, 0x144) && !(x0 < x1)) {
        U16(edx, 0x140) = 1;
        U16(edx, 0x142) = 1;
        F32(edx, 0x148) = x3;
    }
    F32(edx, 0x144) = x0;

    f1 = U16(edx, 0x11E);
    x0 = F32(edx, 4);
    U16(edx, 0x11C) = 0;
    if (f1) {
        if (!(x0 > x2)) U16(edx, 0x11E) = 0;
    } else if (x1 > F32(edx, 0x120) && !(x0 < x1)) {
        U16(edx, 0x11C) = 1;
        U16(edx, 0x11E) = 1;
        F32(edx, 0x124) = x3;
    }
    F32(edx, 0x120) = x0;

    f1 = U16(edx, 0x12A);
    x0 = 0.0f - F32(edx, 4);
    U16(edx, 0x128) = 0;
    if (f1) {
        if (!(x0 > x2)) U16(edx, 0x12A) = 0;
    } else if (x1 > F32(edx, 0x12C) && !(x0 < x1)) {
        U16(edx, 0x128) = 1;
        U16(edx, 0x12A) = 1;
        F32(edx, 0x130) = x3;
    }
    F32(edx, 0x12C) = x0;
}
