// @difftest args=s0:ptr ret=u8 calls=fn_000116E0:ecx,s0,s1:pop:esc1.64|fn_00013D60:eax,s0,s1:ret0:esc0.16:lee2.16|fn_00011640:eax:esc0.16|fn_0010B5E0:eax,esi,s0,s1,s2|fn_0010C4A0:eax,edx,s0,s1,s2:ret6:lee0.128|fn_00038E10:s0,s1,s2,s3|fn_0010B6E0:eax,ecx,s0:esc2.16:lee0.64|fn_0010C3D0:esi,edx,s0:u8:lee0.16|fn_00031540:eax,s0,s1:ret0:esc0.16:lee2.16|fn_0010C240:esi,ecx,edx,s0,edi:f32:esc4.4 mascara=fn_000116E0.1:0,fn_00013D60.0:0,fn_00013D60.2:0,fn_00011640.0:0,fn_0010B5E0.0:0,fn_0010B5E0.1:0,fn_0010B5E0.2:0,fn_0010B5E0.4:0,fn_0010C4A0.0:0,fn_0010C4A0.1:0,fn_0010C4A0.2:0,fn_00038E10.1:0,fn_00038E10.2:0,fn_0010B6E0.0:0,fn_0010B6E0.2:0,fn_0010C3D0.0:0,fn_00031540.0:0,fn_00031540.2:0,fn_0010C240.0:0,fn_0010C240.1:0,fn_0010C240.4:0 cases=6000 min=300 finitos=1
/* 0x0010AFF0 — prueba de choque entre dos cuerpos convexos (a en +0 y en +0xF0) con sus
 * matrices en a+0x30/+0x60/+0x70/+0x120/+0x150/+0x160. Transforma los vértices de cada uno con
 * el producto de matrices (fn_000116E0), calcula las aristas de silueta de cada cuerpo
 * (fn_0010B5E0) y las recorta contra los planos del otro (fn_0010C4A0: las del cuerpo A contra
 * los planos B4 del cuerpo B y las del B contra los A4 del A). Con menos de 2 puntos devuelve 0.
 * Si no, lleva los puntos al espacio de cada cuerpo (fn_00038E10), toma el centro de la nube
 * (fn_0010B6E0) y busca el plano más cercano de cada cuerpo (fn_0010C3D0). Si el cuadrado de la
 * distancia entre los dos puntos es menor que D_003B1CDC devuelve 0; si no, guarda la normal
 * (+0x1F0) y el centro (+0x200), calcula la penetración de cada lado con fn_0010C240, corrige las
 * posiciones (+0x60 y +0x150), pone +0x1E4 = 1 y devuelve 1.
 * Convención: cdecl, a en la pila (marco propio de 0x1000 bytes: ebp-X = e - X). */
/* NOMBRE: (sin nombre) — └─ FUN_0010AC20 [C] the convex-hull narrow phase || ## 3. Narrow phase — FUN_0010A9D0 / FUN_0010ABC0 / FUN_0010AC20 [C] */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef float (*c240_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);

static void copy16(uint32_t d, uint32_t s)
{
    uint32_t w0 = U32(s, 0), w1 = U32(s, 4), w2 = U32(s, 8), w3 = U32(s, 12);
    U32(d, 0) = w0; U32(d, 4) = w1; U32(d, 8) = w2; U32(d, 12) = w3;
}

static void copy64(uint32_t d, uint32_t s)
{
    int j;
    for (j = 0; j < 0x40; j += 16) copy16(d + j, s + j);
}

static void xform(uint32_t m, uint32_t src, uint32_t dst, uint32_t n)
{
    float r[16], res[4], x, y, z, t, u;
    int i;
    for (i = 0; i < 16; i++) r[i] = F32(m, 4 * i);
    do {
        x = F32(src, 0);
        y = F32(src, 4);
        z = F32(src, 8);
        for (i = 0; i < 4; i++) {
            t = x * r[i];
            t = t + r[12 + i];
            u = y * r[4 + i];
            t = t + u;
            u = z * r[8 + i];
            t = t + u;
            res[i] = t;
        }
        for (i = 0; i < 4; i++) F32(dst, 4 * i) = res[i];
        dst += 16;
        src += 16;
        n--;
    } while (n);
}

uint8_t fn_0010AFF0(uint32_t a)
{
    XB_COV(362);
    XB_SIN_ENT("fn_0010AFF0"); /* SINENT */
    uint32_t sp = xb_pila_sp, base = xb_local(0x1000), e = base + 0x1000;
    uint32_t o0, o1, A4, A8, B4, B8, c1, c2, t, i1, i2, idx1, idx2, x0, x1, x2, x3;
    float d[4], s[4], f1, f2, t0, t2, k1, k2, p1[4], pl2[4], r2[4], d2;
    int i;

    o0 = U32(a, 0);
    A8 = U32(o0, 8);
    A4 = U32(o0, 4);
    o1 = U32(a, 0xF0);
    B4 = U32(o1, 4);
    B8 = U32(o1, 8);

    fn_000116E0(a + 0x30, e - 0x130, a + 0x160);
    copy64(e - 0x1B0, e - 0x130);
    fn_000116E0(a + 0x120, e - 0x130, a + 0x70);
    copy64(e - 0x170, e - 0x130);
    fn_00013D60(e - 0xC0, a + 0x160, a + 0x60);
    copy16(e - 0xF0, e - 0xC0);
    fn_00013D60(e - 0xC0, a + 0x70, a + 0x150);
    x0 = U32(e - 0xC0, 0); x1 = U32(e - 0xC0, 4); x2 = U32(e - 0xC0, 8); x3 = U32(e - 0xC0, 12);
    U32(e - 0xC0, 0) = x0; U32(e - 0xC0, 4) = x1; U32(e - 0xC0, 8) = x2; U32(e - 0xC0, 12) = x3;

    xform(e - 0x1B0, A8, e - 0x470, U8(U32(a, 0), 0x18));
    xform(e - 0x170, B8, e - 0x310, U8(U32(a, 0xF0), 0x18));
    U32(e - 8, 0) = e - 0x170;

    U32(e - 0x40, 0) = x0; U32(e - 0x40, 4) = x1; U32(e - 0x40, 8) = x2; U32(e - 0x40, 12) = x3;
    fn_00011640(e - 0x40);
    fn_0010B5E0(e - 0x40, e - 8, e - 0xFF0, U32(a, 0), e - 0x470);
    c1 = fn_0010C4A0(e - 0xFF0, U32(e - 8, 0), e - 0x870, B4, U8(U32(a, 0xF0), 0x19));
    copy16(e - 0x40, e - 0xF0);
    fn_00011640(e - 0x40);
    fn_0010B5E0(e - 0x40, e - 8, e - 0xFF0, U32(a, 0xF0), e - 0x310);
    t = fn_0010C4A0(e - 0xFF0, U32(e - 8, 0), e - 0x870 + (c1 << 4), A4, U8(U32(a, 0), 0x19));
    c2 = c1 + t;
    if (c2 <= 1) {
        xb_local_fin(sp);
        return 0;
    }
    if (c1) fn_00038E10(a + 0x120, e - 0x870, e - 0x870, c1);
    if (c2 - c1) {
        uint32_t p = e - 0x870 + (c1 << 4);
        fn_00038E10(a + 0x30, p, p, c2 - c1);
    }
    fn_0010B6E0(e - 0x870, c2, e - 0x50);
    fn_00013D60(e - 0x90, a + 0x70, e - 0x50);
    copy16(e - 0x40, e - 0x90);
    fn_00013D60(e - 0x90, a + 0x160, e - 0x50);
    copy16(e - 0xD0, e - 0x90);
    copy16(e - 0x70, e - 0x40);
    i1 = fn_0010C3D0(e - 0x70, A4, U8(U32(a, 0), 0x19));
    copy16(e - 0x70, A4 + ((i1 & 0xFF) << 4));
    fn_00031540(e - 0x90, a + 0x30, e - 0x70);
    copy16(e - 0xA0, e - 0xD0);
    i2 = fn_0010C3D0(e - 0xA0, B4, U8(U32(a, 0xF0), 0x19));
    copy16(e - 0xA0, B4 + ((i2 & 0xFF) << 4));
    fn_00031540(e - 0xE0, a + 0x120, e - 0xA0);
    for (i = 0; i < 4; i++) {
        d[i] = F32(e - 0x90, 4 * i) - F32(e - 0xE0, 4 * i);
        F32(e - 0x90, 4 * i) = d[i];
    }
    for (i = 0; i < 4; i++) s[i] = d[i] * d[i];
    d2 = (s[0] + s[1]) + s[2];
    F32(e - 4, 0) = d2;
    if (F32(0x003B1CDC, 0) > d2) {
        xb_local_fin(sp);
        return 0;
    }
    fn_00011640(e - 0x90);
    copy16(a + 0x200, e - 0x50);
    copy16(a + 0x1F0, e - 0x90);
    /* n va en DL con el resto de EDX sin limpiar (A4 la primera vez, a la segunda) */
    ((c240_t)fn_0010C240)(e - 0x40, e - 0xC0, (A4 & 0xFFFFFF00u) | U8(U32(a, 0), 0x19), A4, e - 4);
    ((c240_t)fn_0010C240)(e - 0xD0, e - 0xF0, (a & 0xFFFFFF00u) | U8(U32(a, 0xF0), 0x19), B4, e - 0x14);

    idx1 = U32(e - 4, 0) << 4;
    for (i = 0; i < 4; i++) p1[i] = F32(e - 0x40, 4 * i) * F32(A4 + idx1, 4 * i);
    f1 = (p1[0] + p1[1]) + p1[2];
    F32(e - 4, 0) = f1;
    for (i = 0; i < 4; i++) pl2[i] = F32(A4 + idx1, 4 * i);
    idx2 = U32(e - 0x14, 0) << 4;
    for (i = 0; i < 4; i++) s[i] = F32(e - 0xD0, 4 * i) * F32(B4 + idx2, 4 * i);
    f2 = (s[0] + s[1]) + s[2];
    F32(e - 0x14, 0) = f2;

    t0 = F32(U32(U32(a, 0), 4) + idx1, 0xC) - f1;
    t2 = F32(U32(U32(a, 0xF0), 4) + idx2, 0xC) - f2;
    if (0.0f > t0) t0 = 0.0f;
    if (0.0f > t2) t2 = 0.0f;
    k1 = 0.0f - t0;
    k2 = 0.0f - t2;
    for (i = 0; i < 4; i++) F32(e - 0x60, 4 * i) = pl2[i] * k1;
    for (i = 0; i < 4; i++) F32(e - 0xB0, 4 * i) = F32(B4 + idx2, 4 * i) * k2;
    fn_00031540(e - 0xE0, a + 0x30, e - 0x60);
    copy16(e - 0x60, e - 0xE0);
    fn_00031540(e - 0xE0, a + 0x120, e - 0xB0);
    for (i = 0; i < 4; i++) r2[i] = F32(e - 0xE0, 4 * i);
    for (i = 0; i < 4; i++) {
        float v = F32(a + 0x60, 4 * i);
        F32(a + 0x60, 4 * i) = v + F32(e - 0x60, 4 * i);
    }
    for (i = 0; i < 4; i++) {
        float v = F32(a + 0x150, 4 * i);
        F32(a + 0x150, 4 * i) = v + r2[i];
    }
    U32(a, 0x1E4) = 1;
    xb_local_fin(sp);
    return 1;
}
