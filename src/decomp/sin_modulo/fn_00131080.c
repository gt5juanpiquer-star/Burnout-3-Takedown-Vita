// @difftest args=edx:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:ptr,s5:ptr,s6:ptr,s7:ptr,s8:ptr,s9:ptr,s10:ptr,s11:ptr,s12:ptr,s13:ptr,s14:ptr,s15:ptr,s16:ptr,s17:ptr ret=void campos=a0+0x10:ptr,a0+0x14:ptr,a0+0x18:ptr calls=fn_00130F40:edx,s0,s1,s2,s3,s4:pop|fn_00011640:eax mascara=fn_00130F40.1:0,fn_00011640.0:0 cases=3000 min=250 finitos=1
/* 0x00131080 — prepara los vectores de "carril" de un vehículo o: copia cuatro vectores de la matriz
 * de +0x14 (offsets 0x830, 0x770, 0x870, 0x7B0) a s0, s8, s2, s10 y sus duplicados s1, s9, s3, s11,
 * corrige sus componentes y (con D_003B1A44 y los campos +0x28..+0x34 de o), busca cuatro puntos de
 * ruta con fn_00130F40 (k = 8, t = 0x40B370.. , salida s4..s7), acota la y de s4 y s6 con +0x7F4 y
 * arma en un local de la pila Xbox cuatro puntos (escalados con +0xE88/+0xE98) para otras cuatro
 * llamadas (k = 7, 7, 6, 6; salida s12..s15). Si M−N o O−P son cortos (< D_003A6D7C) repite con k = 8 y
 * fija las y a +0xE84. Después corrige la z (D_003A6D84) si M−O o N−P son cortos (< D_003A6D74),
 * normaliza M−O (local+0x50) y N−P (local+0x40) con fn_00011640 y, si s5 o s7 quedan cerca del
 * plano (< D_003A6D7C), los sustituye por s4 / s6 con la y mezclada (D_003B1AAC / D_003B1AA8).
 * Convención: o en EDX, 18 argumentos en la pila (ret 0x48); fn_00130F40 recibe o en EDX y cinco en
 * la pila (ret 0x14); fn_00011640 recibe el vector en EAX. */
/* NOMBRE: (sin nombre) — prepara los vectores de "carril" de un vehículo o: copia cuatro vectores de la matriz * de +0x14 (offsets 0x830, 0x770, 0x870, 0x7B0) a s0, s8, s2, s10 y sus duplicados s1, s9, s3, s11, * corrige sus componentes y (con D_003B1A44 y los camp */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void cp16(uint32_t d, uint32_t s)
{
    uint32_t a = U32(s, 0), b = U32(s, 4), c = U32(s, 8), e = U32(s, 12);
    U32(d, 0) = a;
    U32(d, 4) = b;
    U32(d, 8) = c;
    U32(d, 12) = e;
}

/* sqrt((x*x + y*y) + z*z) de (a - b) */
static float len_diff(uint32_t a, uint32_t b)
{
    float x = F32(a, 0) - F32(b, 0);
    float y = F32(a, 4) - F32(b, 4);
    float z = F32(a, 8) - F32(b, 8);
    float sx = x * x, sy = y * y, sz = z * z;
    return sse_sqrt((sx + sy) + sz);
}

static float len_vec(uint32_t v)
{
    float x = F32(v, 0), y = F32(v, 4), z = F32(v, 8);
    float sx = x * x, sy = y * y, sz = z * z;
    return sse_sqrt((sx + sy) + sz);
}

/* dot3(n, x - y) */
static float dot_diff(uint32_t n, uint32_t x, uint32_t y)
{
    float l0 = F32(n, 0) * (F32(x, 0) - F32(y, 0));
    float l1 = F32(n, 4) * (F32(x, 4) - F32(y, 4));
    float l2 = F32(n, 8) * (F32(x, 8) - F32(y, 8));
    return (l0 + l1) + l2;
}

void fn_00131080(uint32_t o, uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4,
                 uint32_t s5, uint32_t s6, uint32_t s7, uint32_t s8, uint32_t s9, uint32_t s10,
                 uint32_t s11, uint32_t s12, uint32_t s13, uint32_t s14, uint32_t s15,
                 uint32_t s16, uint32_t s17)
{
    XB_COV(500);
    XB_SIN_ENT("fn_00131080"); /* SINENT */
    uint32_t sp = xb_pila_sp, T = xb_local(0x80);
    uint32_t d, ec, mm;
    float c, one, y1, y3, y5, y7, m, w, r, a, a2, th, k;
    float p2, q2, q3, x0, x1, t;
    int i;

    d = U32(o, 0x14); cp16(s0, d + 0x830);
    d = U32(o, 0x14); cp16(s8, d + 0x770);
    d = U32(o, 0x14); cp16(s2, d + 0x870);
    d = U32(o, 0x14); cp16(s10, d + 0x7B0);
    cp16(s1, s0);
    cp16(s9, s8);
    cp16(s3, s2);
    cp16(s11, s10);

    c = F32(0x003B1A44, 0);
    d = U32(o, 0x14);
    y1 = F32(s0, 4) - (F32(d, 0x814) * c) * F32(o, 0x28);
    y3 = F32(s8, 4) - (F32(d, 0x754) * c) * F32(o, 0x2C);
    y5 = F32(s2, 4) - (F32(d, 0x854) * c) * F32(o, 0x30);
    y7 = F32(s10, 4) - (F32(d, 0x794) * c) * F32(o, 0x34);
    F32(s0, 4) = y1;
    F32(s8, 4) = y3;
    F32(s2, 4) = y5;
    F32(s10, 4) = y7;
    F32(s1, 4) = y1 + F32(o, 0x28);
    F32(s9, 4) = F32(o, 0x2C) + y3;
    F32(s3, 4) = F32(o, 0x30) + y5;
    F32(s11, 4) = y7 + F32(o, 0x34);

    fn_00130F40(o, 0x0040B370, s16, s17, 8, s4);
    fn_00130F40(o, 0x0040B380, s16, s17, 8, s5);
    fn_00130F40(o, 0x0040B390, s16, s17, 8, s6);
    fn_00130F40(o, 0x0040B3A0, s16, s17, 8, s7);

    m = F32(U32(o, 0x14), 0x7F4);
    {
        float e1 = F32(s4, 4);
        F32(s4, 4) = (m < e1) ? m : e1;
    }
    {
        float g1 = F32(s6, 4);
        F32(s6, 4) = (m < g1) ? m : g1;
    }

    mm = U32(U32(o, 0x10), 0x40);
    w = F32(mm, 0xE88) - F32(mm, 0xE98);
    ec = U32(o, 0x18);
    a = F32(ec, 0xA7C);
    d = U32(o, 0x14);
    p2 = F32(d, 0x7F0 + 8) + F32(d, 0x7E0 + 8) * a;
    one = F32(0x003B1A4C, 0);
    a2 = F32(ec, 0xA70);
    q2 = F32(d, 0x730 + 8) + F32(d, 0x720 + 8) * a2;
    q3 = F32(d, 0x730 + 12) + F32(d, 0x720 + 12) * a2;
    mm = U32(U32(o, 0x10), 0x40);
    r = one / w;
    x0 = (p2 * c - F32(mm, 0xE98)) * r;
    x1 = (q2 * c - F32(mm, 0xE98)) * r;

    F32(T, 0x20) = 0.0f;
    F32(T, 0x24) = one;
    F32(T, 0x28) = x0;
    F32(T, 0x2C) = q3;
    F32(T, 0x30) = one;
    F32(T, 0x34) = one;
    F32(T, 0x38) = x0;
    F32(T, 0x3C) = q3;
    F32(T, 0x40) = one;
    F32(T, 0x44) = one;
    F32(T, 0x48) = x1;
    F32(T, 0x50) = 0.0f;
    F32(T, 0x54) = one;
    F32(T, 0x58) = x1;

    fn_00130F40(o, T + 0x30, s16, s17, 7, s12);
    fn_00130F40(o, T + 0x20, s16, s17, 7, s13);
    fn_00130F40(o, T + 0x40, s16, s17, 6, s14);
    fn_00130F40(o, T + 0x50, s16, s17, 6, s15);

    th = F32(0x003A6D7C, 0);
    if (th > len_diff(s12, s13) || th > len_diff(s14, s15)) {
        float v;
        fn_00130F40(o, T + 0x30, s16, s17, 8, s12);
        fn_00130F40(o, T + 0x20, s16, s17, 8, s13);
        fn_00130F40(o, T + 0x40, s16, s17, 8, s14);
        fn_00130F40(o, T + 0x50, s16, s17, 8, s15);
        v = F32(U32(U32(o, 0x10), 0x40), 0xE84);
        F32(s12, 4) = v;
        F32(s13, 4) = v;
        F32(s14, 4) = v;
        F32(s15, 4) = v;
    }

    {
        float m4[4], o4[4], n4[4], p4[4];
        for (i = 0; i < 4; i++) {
            m4[i] = F32(s12, 4 * i);
            o4[i] = F32(s14, 4 * i);
            n4[i] = F32(s13, 4 * i);
            p4[i] = F32(s15, 4 * i);
        }
        for (i = 0; i < 4; i++) {
            F32(T, 0x30 + 4 * i) = m4[i];
            F32(T, 0x50 + 4 * i) = m4[i] - o4[i];
            F32(T, 0x20 + 4 * i) = o4[i];
            F32(T, 0x40 + 4 * i) = n4[i] - p4[i];
        }
    }
    th = F32(0x003A6D74, 0);
    if (th > len_vec(T + 0x50) || th > len_vec(T + 0x40)) {
        float o4[4], m4[4], n4[4], p4[4];
        k = F32(0x003A6D84, 0);
        t = F32(s12, 8) + k;
        F32(s12, 8) = t;
        F32(s14, 8) = t - k;
        t = F32(s12, 8) + k;
        F32(s13, 8) = t;
        t = F32(s12, 8) - k;
        F32(s15, 8) = t;
        for (i = 0; i < 4; i++) {
            o4[i] = F32(s14, 4 * i);
            m4[i] = F32(s12, 4 * i);
        }
        for (i = 0; i < 4; i++) {
            F32(T, 0x30 + 4 * i) = m4[i];
            F32(T, 0x50 + 4 * i) = m4[i] - o4[i];
        }
        for (i = 0; i < 4; i++) {
            n4[i] = F32(s13, 4 * i);
            F32(T, 0x20 + 4 * i) = o4[i];
            p4[i] = F32(s15, 4 * i);
            F32(T, 0x40 + 4 * i) = n4[i] - p4[i];
        }
    }

    fn_00011640(T + 0x50);
    th = F32(0x003A6D7C, 0);
    if (th > dot_diff(T + 0x50, s5, T + 0x30) || th > dot_diff(T + 0x50, s5, T + 0x20)) {
        cp16(s5, s4);
        {
            float u = F32(s12, 4) * F32(0x003B1AAC, 0);
            float v = F32(s4, 4) * F32(0x003B1AA8, 0);
            F32(s5, 4) = u + v;
        }
    }

    fn_00011640(T + 0x40);
    th = F32(0x003A6D7C, 0);
    if (th > dot_diff(T + 0x50, s7, s13) || th > dot_diff(T + 0x40, s7, s15)) {
        cp16(s7, s6);
        {
            float u = F32(s13, 4) * F32(0x003B1AAC, 0);
            float v = F32(s6, 4) * F32(0x003B1AA8, 0);
            F32(s7, 4) = u + v;
        }
    }

    xb_local_fin(sp);
}
