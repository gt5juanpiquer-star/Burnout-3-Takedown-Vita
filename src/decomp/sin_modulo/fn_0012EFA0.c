// @difftest args=s0:ptr ret=void campos=a0+0x10:ptr,a0+0x14:ptr,a0+0x18:ptr,a0+0x1c:ptr,a0+0x38:idx4 globales=D_003EC37C:idx4,D_003EC380:idx4,D_003EC38C:idx4,D_003EC390:idx4,D_003EC394:idx4 cases=6000 min=300
/* 0x0012EFA0 — evalúa cinco vectores (índices D_003EC37C/380/38C/390/394 en la tabla de S+0xA0,
 * paso 0x40; S = o+0x18): a cada uno le aplica un escalado según el modo (o+0x38), le suma un
 * término (fila de S) y saca un vector mínimo y uno máximo con minps/maxps. Con las diferencias
 * entre máximos y mínimos calcula cinco razones r1..r5 (|valor - campo de T| / rango, T = o+0x14) y
 * cuatro cocientes qa..qd de posiciones de S y T. Guarda en o+0x70 la suma ponderada de las
 * razones (limitada a 1.0), actualiza el estado T+0x1014/0x1015 según umbrales y pone a 1.0 los
 * campos T+0xF78..0xF8C según cuántos elementos tiene o+0x10 → +0x40 (byte +0xD).
 * Convención: stdcall, o en la pila (ret 4). */
/* NOMBRE: (sin nombre) — evalúa cinco vectores (índices D_003EC37C/380/38C/390/394 en la tabla de S+0xA0, * paso 0x40; S = o+0x18): a cada uno le aplica un escalado según el modo (o+0x38), le suma un * término (fila de S) y saca un vector mínimo y uno máximo con mi */
#include "decomp/decomp.h"

static void ldv(uint32_t addr, float v[4])
{
    v[0] = F32(addr, 0);
    v[1] = F32(addr, 4);
    v[2] = F32(addr, 8);
    v[3] = F32(addr, 12);
}

static uint32_t selm(uint32_t mode, uint32_t a0, uint32_t a1)
{
    if (mode == 0) return a0;
    if (mode == 1) return a1;
    if (mode == 2) return a0;
    return 0x0040B360u;
}

static void mnmx(const float p[4], const float a[4], float mn[4], float mx[4])
{
    int i;
    for (i = 0; i < 4; i++) {
        mn[i] = p[i] < a[i] ? p[i] : a[i];
        mx[i] = p[i] > a[i] ? p[i] : a[i];
    }
}

static void common_c(uint32_t s, uint32_t offb, uint32_t offd, uint32_t offs, float c[4])
{
    float b[4], d[4], sc, t;
    int i;
    ldv(s + offb, b);
    ldv(s + offd, d);
    sc = F32(s, offs);
    for (i = 0; i < 4; i++) {
        t = b[i] * sc;
        c[i] = d[i] + t;
    }
}

static void blk_a(uint32_t o, uint32_t idx, float mn[4], float mx[4], float k1, float k2, float k3)
{
    uint32_t s = U32(o, 0x18), mode = U32(o, 0x38);
    float a[4], m[4], p[4], c[4], an[4], t;
    int i;
    ldv((idx << 6) + s + 0xA0, a);
    ldv(selm(mode, 0x0040B2B0u, 0x0040B2F0u), m);
    for (i = 0; i < 4; i++) p[i] = a[i] * m[i];
    common_c(s, 0x150, 0x160, 0xA7C, c);
    t = F32(s, 0x264) - F32(s, 0x164);
    t = t * k1;
    c[1] = t + c[1];
    p[2] = c[2];
    an[0] = (a[0] - p[0]) * k2 + a[0];
    an[1] = (a[1] - p[1]) * k3 + a[1];
    an[2] = a[2];
    an[3] = a[3];
    mnmx(p, an, mn, mx);
}

static void blk_b(uint32_t o, uint32_t idx, float mn[4], float mx[4], float k2, float k3)
{
    uint32_t s = U32(o, 0x18), mode = U32(o, 0x38);
    float a[4], m[4], p[4], c[4], an[4], t;
    int i;
    ldv((idx << 6) + s + 0xA0, a);
    ldv(selm(mode, 0x0040B2D0u, 0x0040B2F0u), m);
    for (i = 0; i < 4; i++) p[i] = a[i] * m[i];
    common_c(s, 0x90, 0xA0, 0xA70, c);
    t = F32(s, 0x224) - F32(s, 0xA4);
    t = t * k3;
    c[1] = t + c[1];
    p[2] = c[2];
    t = a[2] - c[2];
    p[1] = t * k3 + a[1];
    an[0] = (a[0] - p[0]) * k2 + a[0];
    an[1] = (a[1] - p[1]) * k3 + a[1];
    an[2] = a[2];
    an[3] = a[3];
    mnmx(p, an, mn, mx);
}

static void blk_c(uint32_t o, uint32_t idx, float mn[4], float mx[4], float k2)
{
    uint32_t s = U32(o, 0x18), mode = U32(o, 0x38);
    float a[4], m[4], p[4], an[4];
    int i;
    ldv((idx << 6) + s + 0xA0, a);
    ldv(selm(mode, 0x0040B2C0u, 0x0040B300u), m);
    for (i = 0; i < 4; i++) p[i] = a[i] * m[i];
    an[0] = (a[0] - p[0]) * k2 + a[0];
    an[1] = a[1];
    an[2] = a[2];
    an[3] = a[3];
    mnmx(p, an, mn, mx);
}

void fn_0012EFA0(uint32_t o)
{
    XB_COV(491);
    XB_SIN_ENT("fn_0012EFA0"); /* SINENT */
    float k1 = F32(0x003B1AA8, 0);
    float k2 = F32(0x00392964, 0);
    float k3 = F32(0x003B1A44, 0);
    float mn1[4], mx1[4], mn2[4], mx2[4], mn3[4], mx3[4], mn4[4], mx4[4], mn5[4], mx5[4];
    float r1, r2, r3, r4, r5, d, t, dd, inv, qa, qb, qc, qd, w, one, sum, x5, x7, m1c, m18;
    uint32_t s, tt, cl, mode;

    blk_a(o, U32(0x003EC37C, 0), mn1, mx1, k1, k2, k3);
    blk_a(o, U32(0x003EC380, 0), mn2, mx2, k1, k2, k3);
    blk_b(o, U32(0x003EC38C, 0), mn3, mx3, k2, k3);
    blk_b(o, U32(0x003EC390, 0), mn4, mx4, k2, k3);
    blk_c(o, U32(0x003EC394, 0), mn5, mx5, k2);

    r1 = 0.0f;
    d = mx1[2] - mn1[2];
    if (d > 0.0f) {
        t = mx1[2] - F32(U32(o, 0x14), 0x838);
        r1 = x87_fabs(t) / d;
    }
    r2 = 0.0f;
    d = mx2[2] - mn2[2];
    if (d > 0.0f) {
        t = mx2[2] - F32(U32(o, 0x14), 0x878);
        r2 = x87_fabs(t) / d;
    }
    r3 = 0.0f;
    d = mn3[2] - mx3[2];
    if (d > 0.0f) {
        t = mn3[2] - F32(U32(o, 0x14), 0x778);
        r3 = x87_fabs(t) / d;
    }
    r4 = 0.0f;
    d = mn4[2] - mx4[2];
    if (d > 0.0f) {
        t = mn4[2] - F32(U32(o, 0x14), 0x7B8);
        r4 = x87_fabs(t) / d;
    }
    r5 = 0.0f;
    d = mx5[1] - mn5[1];
    if (d > 0.0f) {
        t = mx5[1] - F32(U32(o, 0x14), 0x8F4);
        r5 = x87_fabs(t) / d;
    }

    s = U32(o, 0x18);
    t = F32(s, 0x1A0) - F32(s, 0x1E0);
    dd = x87_fabs(t);
    tt = U32(o, 0x14);
    one = F32(0x003B1A4C, 0);
    qa = F32(tt, 0x830);
    qb = F32(tt, 0x870);
    qa = qa - F32(s, 0x1A0);
    qb = qb - F32(s, 0x1E0);
    inv = one / dd;
    qa = qa * inv;
    qb = qb * inv;
    t = F32(s, 0x1A0) - F32(s, 0x1E0);
    dd = x87_fabs(t);
    qc = F32(tt, 0x770) - F32(s, 0xE0);
    inv = one / dd;
    qd = F32(tt, 0x7B0) - F32(s, 0x120);
    qc = qc * inv;
    qd = qd * inv;

    w = F32(0x0039B670, 0);
    sum = r5 * k3;
    sum = sum + r4 * w;
    sum = sum + r3 * w;
    sum = sum + r2 * w;
    sum = sum + r1 * w;
    one = F32(0x003B1A4C, 0);
    F32(o, 0x70) = sum;
    F32(o, 0x70) = sum < one ? sum : one;

    tt = U32(o, 0x14);
    if (U8(tt, 0x1014) != 2) {
        float th;
        mode = U32(o, 0x38);
        t = r5 * F32(0x003B1A58, 0);
        t = t + r2;
        t = t + r1;
        th = F32(0x003B1AF0, 0);
        if (mode != 0) th = F32(0x005A8634, 0);
        if (t > th) {
            uint8_t dl = (uint8_t)(U8(tt, 0x1015) | 1);
            U8(tt, 0x1014) = 2;
            U8(tt, 0x1015) = dl;
        } else {
            th = F32(0x003A6D84, 0);
            if (mode != 0) th = F32(0x005A8654, 0);
            if (t > th) U8(tt, 0x1014) = 1;
        }
    }

    {
        float c0 = F32(0x003B1BE0, 0), c1 = F32(0x003B1AEC, 0);
        uint32_t q = U32(o, 0x1C);
        x5 = c0;
        x7 = c1;
        m1c = c0;
        m18 = c1;
        if (q != 0) {
            cl = U8(q, 0x215);
            if (cl == 1 || cl == 2 || cl == 3) {
                x5 = F32(0x003B1B68, 0);
                x7 = F32(0x003A30DC, 0);
                m1c = F32(0x003B20EC, 0);
                m18 = F32(0x003A6D74, 0);
            }
        }
    }

    one = F32(0x003B1A4C, 0);
    if (r2 > k3 || qb > x7 || x5 > qb) {
        if (S8(U32(U32(o, 0x10), 0x40), 0xD) > 0) F32(U32(o, 0x14), 0xF78) = one;
    }
    if (r1 > k3 || qa > x7 || x5 > qa) {
        if (S8(U32(U32(o, 0x10), 0x40), 0xD) > 1) F32(U32(o, 0x14), 0xF7C) = one;
    }
    if (r4 > k3 || qd > m18 || m1c > qd) {
        if (S8(U32(U32(o, 0x10), 0x40), 0xD) > 2) F32(U32(o, 0x14), 0xF80) = one;
        if (S8(U32(U32(o, 0x10), 0x40), 0xD) > 4) F32(U32(o, 0x14), 0xF88) = one;
    }
    if (r3 > k3 || qc > m18 || m1c > qc) {
        if (S8(U32(U32(o, 0x10), 0x40), 0xD) > 3) F32(U32(o, 0x14), 0xF84) = one;
        if (S8(U32(U32(o, 0x10), 0x40), 0xD) > 5) F32(U32(o, 0x14), 0xF8C) = one;
    }
}
