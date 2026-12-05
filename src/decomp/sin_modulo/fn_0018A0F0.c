// @difftest args=eax:ptr,s0:ptr,s1:f32,s2:f32 ret=void calls=fn_0017E9A0:eax,ecx,s0:pop:esc0.12:lee2.16|fn_0017EA80:eax,ecx,s0:pop:esc0.16:lee2.16 mascara=fn_0017E9A0.0:0,fn_0017E9A0.2:0,fn_0017EA80.0:0,fn_0017EA80.2:0 cases=2000 finitos=1 min=200
/* 0x0018A0F0 — genera partículas para tres emisores (tablas en 0x41AABC, acumuladores en 0x754B94).
 * Avanza el generador de dos palabras de obj+0xF0, calcula en la x87 un factor de tiempo y lo
 * multiplica por b·c; para cada emisor suma factor·F32(e-0x10, 0) al acumulador, toma la parte entera
 * n como número de partículas y deja la fracción. Por cada partícula pide tres puntos aleatorios
 * (fn_0017E9A0 dos veces, fn_0017EA80 una) en cajas construidas a partir de la tabla, avanza el
 * generador y escribe un registro de 0x30 bytes en el anillo del emisor (edi = +0x5A9E40 + (idx<<8)).
 * Convención: obj en EAX, a (vec4 alineado) en la pila, b y c (float) en la pila (ret 0xC). */
/* NOMBRE: (sin nombre) — genera partículas para tres emisores (tablas en 0x41AABC, acumuladores en 0x754B94). * Avanza el generador de dos palabras de obj+0xF0, calcula en la x87 un factor de tiempo y lo * multiplica por b·c; para cada emisor suma factor·F32(e-0x10 */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static float bits_f(uint32_t u)
{
    union { uint32_t u; float f; } v;
    v.u = u;
    return v.f;
}


static uint32_t f32_bits_(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }

void fn_0018A0F0(uint32_t eax, uint32_t a, float b_f, float c_f)
{
    XB_COV(808);
    XB_SIN_ENT("fn_0018A0F0"); /* SINENT */
    uint32_t b, c;
    b = f32_bits_(b_f);
    c = f32_bits_(c_f);
    uint32_t sp = xb_pila_sp, l = xb_local(0x200);
    uint32_t r = eax + 0xF0;
    uint32_t ox = U32(r, 0), oy = U32(eax, 0xF4);
    uint32_t x, i;
    float l28 = F32(0x0060E328, 0);
    float k = F32(0x003B1A4C, 0);
    float z = 0.0f;
    float l2c;
    x87_t t;

    x = (ox << 16) + (((uint32_t)((int32_t)ox >> 16)) + oy);
    U32(r, 0) = x;
    U32(r, 4) = x + oy;
    x = U32(r, 0);
    t = x87_ild((int32_t)x);
    if ((int32_t)x < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
    t = x87_mul(t, x87_ld(F32(0x0054F82C, 0)));
    t = x87_mul(t, x87_ld(F32(0x003B1AA8, 0)));
    t = x87_add(t, x87_ld(F32(0x003A59C0, 0)));
    t = x87_mul(t, x87_mul(x87_ld(bits_f(b)), x87_ld(bits_f(c))));
    l2c = x87_f32(t);

    for (i = 0; i < 3; i++) {
        uint32_t e = 0x0041AABC + 0x40 * i;
        uint32_t p = 0x00754B94 + 4 * i;
        float v, A0, A1, A2, nA, B0, B1, B2, nB, C, nC, ac, Fe0;
        uint32_t n, edi;

        v = F32(e, -0x10) * l2c;
        v = v + F32(p, 0);
        n = (uint32_t)x86_cvtt(v);
        F32(p, 0) = v - (float)(int32_t)n;

        Fe0 = F32(e, 0);
        A0 = F32(e, -0xC); A1 = F32(e, -8); A2 = F32(e, -4);
        nA = z - A0;
        F32(l, 0x100) = nA; F32(l, 0x104) = A1; F32(l, 0x108) = nA;
        F32(l, 0x110) = A0 - nA; F32(l, 0x114) = A2 - A1; F32(l, 0x118) = A0 - nA;
        edi = U32(e, -0x14);
        B0 = F32(e, 4); B1 = F32(e, 8); B2 = F32(e, 0xC);
        nB = z - B0;
        F32(l, 0x140) = nB; F32(l, 0x144) = B1; F32(l, 0x148) = nB;
        F32(l, 0x150) = B0 - nB; F32(l, 0x154) = B2 - B1; F32(l, 0x158) = B0 - nB;
        C = F32(e, 0x10);
        nC = z - C;
        ac = C - nC;
        {
            float m0 = F32(e, 0x14), m1 = F32(e, 0x18), m2 = F32(e, 0x1C), m3 = F32(e, 0x24);
            float s2v = F32(e, 0x20), s3v = F32(e, 0x28);
            F32(l, 0x120) = m0; F32(l, 0x124) = m1; F32(l, 0x128) = m2; F32(l, 0x12C) = m3;
            F32(l, 0x130) = k - m0; F32(l, 0x134) = k - m1;
            F32(l, 0x138) = s2v - m2; F32(l, 0x13C) = s3v - m3;
        }
        edi = (edi << 8) + 0x005A9E40;

        if (n != 0) {
            do {
                float R1x, R1y, R1z, R2x, R2y, R2z, R3x, R3y, R3z, R3w;
                float f0, f1, f2, A_x, A_y, A_z, d0, d1, d2;
                uint32_t y0, x0, idx, rec, xn, idx2;
                x87_t u;

                fn_0017E9A0(l + 0x170, r, l + 0x100);
                R1x = F32(l, 0x170); R1y = F32(l, 0x174); R1z = F32(l, 0x178);
                fn_0017E9A0(l + 0x180, r, l + 0x140);
                R2x = F32(l, 0x180); R2y = F32(l, 0x184); R2z = F32(l, 0x188);
                y0 = U32(r, 4);
                f0 = R1x * Fe0; f1 = R1y * z; f2 = R1z * Fe0;
                A_x = F32(a, 0); A_y = F32(a, 4); A_z = F32(a, 8);
                x0 = U32(r, 0);
                xn = (x0 << 16) + (((uint32_t)((int32_t)x0 >> 16)) + y0);
                U32(r, 0) = xn;
                U32(r, 4) = xn + y0;
                xn = U32(r, 0);
                fn_0017EA80(l + 0x160, r, l + 0x120);
                R3x = F32(l, 0x160); R3y = F32(l, 0x164); R3z = F32(l, 0x168); R3w = F32(l, 0x16C);
                idx = U32(edi, 0x24);
                d0 = R2x + f0; d1 = R2y + f1; d2 = R2z + f2;
                rec = idx * 3 * 16 + U32(edi, 0x1C);
                F32(rec, 0) = R1x + A_x;
                F32(rec, 4) = R1y + A_y;
                F32(rec, 8) = R1z + A_z;
                F32(rec, 0xC) = l28;
                F32(rec, 0x10) = d0;
                F32(rec, 0x14) = d1;
                F32(rec, 0x18) = d2;
                u = x87_ild((int32_t)xn);
                if ((int32_t)xn < 0) u = x87_add(u, x87_ld(F32(0x003B1A68, 0)));
                u = x87_mul(u, x87_ld(F32(0x0054F82C, 0)));
                {
                    float w = R3w * F32(0x003B1A44, 0);
                    F32(rec, 0x24) = w;
                    w = w + R3z;
                    u = x87_mul(u, x87_ld(ac));
                    F32(rec, 0x20) = w;
                }
                u = x87_add(u, x87_ld(nC));
                F32(rec, 0x28) = R3x;
                F32(rec, 0x1C) = x87_f32(u);
                F32(rec, 0x2C) = R3y;
                idx2 = U32(edi, 0x24);
                F32(edi, 0x34) = l28;
                if (idx2 == 0) U32(edi, 0x24) = U32(edi, 0x20);
                U32(edi, 0x24) = U32(edi, 0x24) - 1;
                n--;
            } while (n != 0);
        }
    }
    xb_local_fin(sp);
}
