// @difftest args=ecx:ptr,s0:ptr,eax:ptr ret=void campos=a0+0:ptr ignorar=a2+0xC:4 ignorar=a2+0x1C:4 ignorar=a2+0x2C:4 ignorar=a2+0x3C:4 ignorar=a2+0x4C:4 ignorar=a2+0x5C:4 ignorar=a2+0x6C:4 ignorar=a2+0x7C:4
/* 0x00127740 — calcula en out (EAX, alineado a 16) cuatro vectores de 16 bytes (0, 0x10, 0x20, 0x30)
 * a partir de una tabla de vectores m = [obj] (mín/máx de componentes de varios vectores), les resta
 * un vector (D_003B1A4C, 0, 0, basura de pila) escalado por dos factores recortados (min(0,r1) para
 * los dos primeros y max(0,r2) para los dos últimos), copia esos cuatro vectores a +0x40..0x70,
 * pone las y de esas copias a p[i] + m[..].y y las ajusta con max(y - y0, D_003A6D7C) + y0.
 * Los lanes w (+0xC, +0x1C, ...) dependen de basura de pila: se ignoran (aquí w = 0).
 * Convención: obj en ECX, p en la pila (ret 4), out en EAX. */
/* NOMBRE: (sin nombre) — calcula en out (EAX, alineado a 16) cuatro vectores de 16 bytes (0, 0x10, 0x20, 0x30) * a partir de una tabla de vectores m = [obj] (mín/máx de componentes de varios vectores), les resta * un vector (D_003B1A4C, 0, 0, basura de pila) escala */
#include "decomp/decomp.h"

#define MINSS(a, b) ((a) < (b) ? (a) : (b))
#define MAXSS(a, b) ((a) > (b) ? (a) : (b))

void fn_00127740(uint32_t o, uint32_t p, uint32_t out)
{
    XB_COV(451);
    XB_SIN_ENT("fn_00127740"); /* SINENT */
    uint32_t m = U32(o, 0);
    float x2, x3, x4, x5, c, t, r, v0, v1, v2, v3;
    float miny, maxx, maxz, b0, b2, c0, c2, d0, d2, k;
    float x1, w;
    int i;

    x3 = F32(p, 4);
    x2 = F32(m, 4) + F32(p, 0);
    x3 = x3 + F32(m, 0x104);
    x4 = F32(p, 8) + F32(m, 0x44);
    c = F32(0x003B1A4C, 0);
    x5 = F32(p, 0xC) + F32(m, 0x144);

    /* mínimo de las y */
    t = MINSS(F32(m, 4), F32(m, 0x44));
    t = MINSS(t, F32(m, 0x84));
    t = MINSS(t, F32(m, 0xC4));
    t = MINSS(t, F32(m, 0x104));
    miny = MINSS(t, F32(m, 0x144));

    maxx = MAXSS(F32(m, 0), F32(m, 0x20));
    maxz = MAXSS(F32(m, 8), F32(m, 0x28));
    c0 = MINSS(F32(m, 0x40), F32(m, 0x60));
    c2 = MAXSS(F32(m, 0x48), F32(m, 0x68));

    t = MAXSS(F32(m, 0x100), F32(m, 0x120));
    b0 = MAXSS(t, F32(m, 0x1C0));
    t = MINSS(F32(m, 0x108), F32(m, 0x128));
    b2 = MINSS(t, F32(m, 0x1C8));

    t = MINSS(F32(m, 0x140), F32(m, 0x160));
    d0 = MINSS(t, F32(m, 0x1E0));
    t = MINSS(F32(m, 0x148), F32(m, 0x168));
    d2 = MINSS(t, F32(m, 0x1E8));

    F32(out, 8) = maxz;
    F32(out, 0) = maxx;
    F32(out, 4) = miny;
    F32(out, 0x10) = b0;
    F32(out, 0x18) = b2;
    F32(out, 0x14) = miny;
    F32(out, 0x20) = c0;
    F32(out, 0x28) = c2;
    F32(out, 0x24) = miny;
    F32(out, 0x34) = miny;
    F32(out, 0x38) = d2;
    F32(out, 0x30) = d0;

    /* primer factor */
    m = U32(o, 0);
    x1 = F32(out, 0x18) - F32(out, 8);
    r = F32(m, 0x88) - F32(out, 8);
    r = r / x1;
    r = r * (F32(out, 0x10) - F32(out, 0));
    r = r + (F32(out, 0) - F32(m, 0x80));
    t = MINSS(0.0f, r);
    v0 = c; v1 = 0.0f; v2 = 0.0f; v3 = 0.0f; w = 0.0f;
    (void)w;
    F32(out, 0x00) = F32(out, 0x00) - v0 * t;
    F32(out, 0x04) = F32(out, 0x04) - v1 * t;
    F32(out, 0x08) = F32(out, 0x08) - v2 * t;
    F32(out, 0x0C) = F32(out, 0x0C) - v3 * t;
    F32(out, 0x10) = F32(out, 0x10) - v0 * t;
    F32(out, 0x14) = F32(out, 0x14) - v1 * t;
    F32(out, 0x18) = F32(out, 0x18) - v2 * t;
    F32(out, 0x1C) = F32(out, 0x1C) - v3 * t;

    /* segundo factor */
    m = U32(o, 0);
    x1 = F32(out, 0x38) - F32(out, 0x28);
    r = F32(m, 0xC8) - F32(out, 0x28);
    r = r / x1;
    r = r * (F32(out, 0x30) - F32(out, 0x20));
    r = r + (F32(out, 0x20) - F32(m, 0xC0));
    t = MAXSS(0.0f, r);
    F32(out, 0x20) = F32(out, 0x20) - v0 * t;
    F32(out, 0x24) = F32(out, 0x24) - v1 * t;
    F32(out, 0x28) = F32(out, 0x28) - v2 * t;
    F32(out, 0x2C) = F32(out, 0x2C) - v3 * t;
    F32(out, 0x30) = F32(out, 0x30) - v0 * t;
    F32(out, 0x34) = F32(out, 0x34) - v1 * t;
    F32(out, 0x38) = F32(out, 0x38) - v2 * t;
    F32(out, 0x3C) = F32(out, 0x3C) - v3 * t;

    /* copia de los cuatro vectores */
    {
        uint32_t a0 = U32(out, 0x00), a1 = U32(out, 0x04), a2 = U32(out, 0x08), a3 = U32(out, 0x0C);
        U32(out, 0x40) = a0; U32(out, 0x44) = a1; U32(out, 0x48) = a2; U32(out, 0x4C) = a3;
        a0 = U32(out, 0x10); a1 = U32(out, 0x14); a2 = U32(out, 0x18); a3 = U32(out, 0x1C);
        U32(out, 0x50) = a0; U32(out, 0x54) = a1; U32(out, 0x58) = a2; U32(out, 0x5C) = a3;
        a0 = U32(out, 0x20); a1 = U32(out, 0x24); a2 = U32(out, 0x28); a3 = U32(out, 0x2C);
        U32(out, 0x60) = a0; U32(out, 0x64) = a1; U32(out, 0x68) = a2; U32(out, 0x6C) = a3;
        a0 = U32(out, 0x30); a1 = U32(out, 0x34); a2 = U32(out, 0x38); a3 = U32(out, 0x3C);
        U32(out, 0x70) = a0; U32(out, 0x74) = a1; U32(out, 0x78) = a2; U32(out, 0x7C) = a3;
    }

    k = F32(0x003A6D7C, 0);
    F32(out, 0x54) = x3;
    F32(out, 0x64) = x4;
    F32(out, 0x74) = x5;
    F32(out, 0x44) = x2;

    for (i = 0; i < 4; i++) {
        uint32_t q = out + 0x44 + 0x10 * (uint32_t)i;
        float d = F32(q, 0) - F32(q, (uint32_t)-0x40);
        d = MAXSS(d, k);
        F32(q, 0) = d + F32(q, (uint32_t)-0x40);
    }
}
