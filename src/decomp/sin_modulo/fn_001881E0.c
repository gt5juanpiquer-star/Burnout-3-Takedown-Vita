// @difftest args=eax:ptr,s0:ptr,s1:ptr ret=void campos=a0+0x204:ptr,a0+0xCC0:ptr,a0+0xCC4:ptr calls=fn_00106A70:eax,ecx,s0:pop:ret0:esc0.16|fn_00013D60:eax,s0,s1:ret0:esc0.16|fn_00031540:eax,s0,s1:ret0:esc0.16|fn_0017EB90:edi,esi,s0:ret2|fn_00183050:eax,s0,s1,s2,fs3,fs4,s5:pop mascara=fn_00106A70.0:0,fn_00106A70.2:0,fn_00013D60.0:0,fn_00013D60.2:0,fn_00031540.0:0,fn_00031540.2:0,fn_0017EB90.1:0,fn_0017EB90.2:0,fn_00183050.0:0,fn_00183050.2:0,fn_00183050.3:0 cases=6000 min=300 zonas=8
/* 0x001881E0 — genera partículas/chispas de un coche (o) según la velocidad de su punto de contacto:
 * vel = fn_00106A70 (velocidad del punto de +0x160); len = |vel|. Si la entrada de la tabla
 * 0x3A3FB8 + 16·[o+0x190] está activa (+0xD), len supera b[0] y la intensidad interpolada
 * (b[0..3]) · a[+0x6457C] es > 0, transforma el punto por la matriz +0x70, calcula sus distancias
 * a los 6 planos de a+0x644D0 y escoge el plano más cercano (best); según él monta dos puntos
 * (P1, P2), los transforma con la matriz de +0x204, los acerca al centro (K = D_003A6D74) y
 * calcula el vector de dirección D = (P2 − P1)·(dot²)². Elige el punto (o −D) y llama a
 * fn_00183050. Convención: o en EAX; a y b en la pila (ret 8).
 * Los llamados devuelven EAX = out (se lee [eax] tras cada uno). */
/* NOMBRE: (sin nombre) — genera partículas/chispas de un coche (o) según la velocidad de su punto de contacto: * vel = fn_00106A70 (velocidad del punto de +0x160); len = |vel|. Si la entrada de la tabla * 0x3A3FB8 + 16·[o+0x190] está activa (+0xD), len supera b[0]  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float negf(float x)
{
    union { float f; uint32_t u; } v;
    v.f = x;
    v.u ^= 0x80000000u;
    return v.f;
}

void fn_001881E0(uint32_t eax, uint32_t a, uint32_t b)
{
    XB_COV(797);
    XB_SIN_ENT("fn_001881E0"); /* SINENT */
    uint32_t o = eax;
    uint32_t sp = xb_pila_sp, l = xb_local(0x140);
    uint32_t tab, pl, r, fl, best, i, c204;
    float len, sc, yv, mn, t, dotv, w, f, K, thr;
    float e[6], r1p[4], r2p[4], dd[4];
    int j;
    int8_t sb;

    for (j = 0; j < 16; j += 4) {
        U32(l, 0x70 + j) = U32(o, 0x160 + j);
        U32(l, 0x80 + j) = U32(o, 0x170 + j);
    }
    c204 = U32(o, 0x204);
    for (j = 0; j < 16; j += 4) U32(l, 0x130 + j) = U32(c204, 0x30 + j);

    fn_00106A70(l + 0x120, o, l + 0x70);
    {
        float x = F32(l, 0x120), y = F32(l, 0x124), z = F32(l, 0x128);
        float s = (x * x + y * y) + z * z;
        len = sse_sqrt(s);
    }
    fl = U8(o, 0x210);
    tab = 0x003A3FB8u + (uint32_t)U8(o, 0x190) * 16u;
    if (U8(tab, 0xD) == 0) { xb_local_fin(sp); return; }

    if (F32(b, 0) >= len) { xb_local_fin(sp); return; }
    if (!(len >= F32(b, 4)))
        sc = ((len - F32(b, 0)) / (F32(b, 4) - F32(b, 0))) * (F32(b, 0xC) - F32(b, 8)) + F32(b, 8);
    else
        sc = F32(b, 0xC);
    sc = sc * F32(a, 0x6457C);
    if (0.0f >= sc) { xb_local_fin(sp); return; }

    sb = S8(o, 0x215);
    if (sb > 0 && sb <= 3)
        yv = (F32(l, 0x74) - F32(U32(o, 0xCC0), 0x34)) + F32(U32(o, 0xCC4), 0x49C);
    else
        yv = 0.0f;

    mn = F32(0x003B1A8C, 0);
    for (j = 0; j < 16; j += 4) {
        U32(l, 0xB0 + j) = U32(o, 0x1D0 + j);
        U32(l, 0xC0 + j) = U32(o, 0x1E0 + j);
    }
    best = 0;
    fn_00013D60(l + 0xE0, o + 0x70, l + 0x70);
    for (j = 0; j < 16; j += 4) U32(l, 0xA0 + j) = U32(l, 0xE0 + j);
    for (i = 0; i < 6; i++) {
        uint32_t p = a + 0x644D0 + i * 16;
        float d = (F32(l, 0xA0) * F32(p, 0) + F32(l, 0xA4) * F32(p, 4)) + F32(l, 0xA8) * F32(p, 8);
        F32(l, 0xE0 + 4 * i) = d;
    }
    e[0] = x87_fabs(F32(l, 0xC0));
    e[1] = x87_fabs(F32(l, 0xB0));
    e[2] = x87_fabs(F32(l, 0xB4));
    e[3] = x87_fabs(F32(l, 0xC4));
    e[4] = x87_fabs(F32(l, 0xB8));
    e[5] = x87_fabs(F32(l, 0xC8));
    thr = F32(0x003B1AA0, 0);
    for (i = 0; i < 6; i++) {
        float d = F32(l, 0xE0 + 4 * i);
        if (d > thr) {
            t = x87_fabs(d - e[i]);
            if (mn > t) { best = i; mn = t; }
        }
    }

    fn_00031540(l + 0xE0, o + 0x70, l + 0x80);
    pl = a + 0x644D0 + best * 16;
    dotv = (F32(l, 0xE0) * negf(F32(pl, 0)) + F32(l, 0xE4) * negf(F32(pl, 4))) + F32(l, 0xE8) * negf(F32(pl, 8));

    switch (best) {
    case 0:
    case 1:
        F32(l, 0x20) = (best == 0) ? F32(l, 0xC0) : F32(l, 0xB0);
        F32(l, 0x24) = F32(l, 0xA4);
        F32(l, 0x30) = F32(l, 0x20);
        F32(l, 0x34) = F32(l, 0xA4);
        F32(l, 0x28) = F32(l, 0xC8);
        F32(l, 0x38) = F32(l, 0xB8);
        break;
    case 2:
    case 3:
        F32(l, 0x20) = F32(l, 0xA0);
        F32(l, 0x24) = (best == 2) ? F32(l, 0xB4) : F32(l, 0xC4);
        F32(l, 0x30) = F32(l, 0xA0);
        F32(l, 0x34) = F32(l, 0x24);
        F32(l, 0x28) = F32(l, 0xC8);
        F32(l, 0x38) = F32(l, 0xB8);
        break;
    case 4:
    case 5: {
        float y1 = (best == 4) ? F32(l, 0xB8) : F32(l, 0xC8);
        F32(l, 0x20) = F32(l, 0xC0);
        F32(l, 0x24) = F32(l, 0xA4);
        F32(l, 0x28) = y1;
        F32(l, 0x30) = F32(l, 0xB0);
        F32(l, 0x34) = F32(l, 0xA4);
        F32(l, 0x38) = y1;
        break;
    }
    default:
        break;
    }

    fn_00013D60(l + 0xE0, U32(o, 0x204), l + 0x20);
    for (j = 0; j < 16; j += 4) U32(l, 0x20 + j) = U32(l, 0xE0 + j);
    fn_00013D60(l + 0xE0, U32(o, 0x204), l + 0x30);

    K = F32(0x003A6D74, 0);
    for (j = 0; j < 4; j++) {
        float c = F32(l, 0x130 + 4 * j);
        float q1 = F32(l, 0x20 + 4 * j);
        float q2 = F32(l, 0xE0 + 4 * j);
        r1p[j] = q1 + (c - q1) * K;
        r2p[j] = q2 + (c - q2) * K;
    }
    w = dotv * dotv;
    w = w * w;
    for (j = 0; j < 4; j++) dd[j] = (r2p[j] - r1p[j]) * w;
    for (j = 0; j < 4; j++) {
        F32(l, 0x40 + 4 * j) = dd[j];
        F32(l, 0x20 + 4 * j) = r1p[j];
        F32(l, 0x30 + 4 * j) = r2p[j];
    }
    f = (dd[0] * F32(l, 0x80) + dd[1] * F32(l, 0x84)) + dd[2] * F32(l, 0x88);
    if (f > thr) {
        for (j = 0; j < 4; j++) F32(l, 0x60 + 4 * j) = r1p[j];
    } else {
        for (j = 0; j < 4; j++) F32(l, 0x60 + 4 * j) = r2p[j];
        for (j = 0; j < 4; j++) F32(l, 0x40 + 4 * j) = negf(dd[j]);
    }

    if (U8(o, 0x215) == 1) {
        r = fn_0017EB90(o, l + 0x60, l + 0x130);
        for (j = 0; j < 16; j += 4) U32(l, 0x60 + j) = U32(r, j);
    }

    fn_00183050(l + 0x120, a, l + 0x60, l + 0x40, sc, yv, fl);
    xb_local_fin(sp);
}
