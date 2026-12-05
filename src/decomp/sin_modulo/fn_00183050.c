// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:ptr,s3:f32,s4:f32,s5:u8 ret=void calls=fn_0017E9A0:eax,ecx,s0:pop|fn_000367E0:al,s0,s1,s2,s3,xmm5:f32:pop|fn_000441D0:eax,edi,xmm5:f32,s0,s1:pop cases=2000
/* 0x00183050 — bucle de generación de rebotes/partículas alrededor de un vector 'a' (EAX): con
 * f = |a| escalado (o D_003B1A4C si |a|² > D_00396118) monta tres cajas en pila (a0, c0, e0) y dos
 * vectores auxiliares ([60] = a·D, [110] = a·C − a·D). Calcula el nº de pasos n = trunc(acumulador
 * D_0041A900 + s3 [·D_003B1AC8 si flag]) (deja la fracción en D_0041A900) y, si n > 0, repite n veces:
 * dos puntos aleatorios (fn_0017E9A0 con el generador o+0x64558) que van a fn_000367E0
 * (o+0x39dd0) y, si el siguiente número es impar, a fn_000441D0 (o+0x1890); avanza la posición
 * con el paso (p3·K/n) y el tiempo con su componente y. Con flag se repite una segunda vez con
 * flag = 0. Convención: a en EAX; o, p2, p3, s3, s4, flag en la pila (ret 0x18). */
/* NOMBRE: (sin nombre) — bucle de generación de rebotes/partículas alrededor de un vector 'a' (EAX): con * f = |a| escalado (o D_003B1A4C si |a|² > D_00396118) monta tres cajas en pila (a0, c0, e0) y dos * vectores auxiliares ([60] = a·D, [110] = a·C − a·D). Calcul */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

typedef void (*dummy_t)(void);

static float rnd_f(uint32_t r)
{
    uint32_t a = U32(r, 0), c = U32(r, 4), d;
    x87_t v;
    d = (uint32_t)((int32_t)a >> 16) + c;
    a = (a << 16) + d;
    U32(r, 0) = a;
    U32(r, 4) = a + c;
    v = x87_ild((int32_t)a);
    if ((int32_t)a < 0) v = x87_add(v, x87_ld(F32(0x003B1A68, 0)));
    v = x87_mul(v, x87_ld(F32(0x0054F82C, 0)));
    return x87_f32(v);
}

static void rnd_step(uint32_t r)
{
    uint32_t a = U32(r, 0), c = U32(r, 4), d;
    d = (uint32_t)((int32_t)a >> 16) + c;
    a = (a << 16) + d;
    U32(r, 0) = a;
    U32(r, 4) = a + c;
}

void fn_00183050(uint32_t a, uint32_t o, uint32_t pp, uint32_t pv, float s3, float s4, uint32_t flag)
{
    XB_COV(782);
    XB_SIN_ENT("fn_00183050"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x150);
    uint32_t rng = o + 0x64558;
    float len2, c, t18, x, fr, inv;
    int32_t n;
    int i;
    uint32_t cnt;
    const uint8_t fl0 = (uint8_t)flag;
    uint8_t fl = fl0;

    len2 = F32(a, 0) * F32(a, 0);
    len2 = len2 + F32(a, 4) * F32(a, 4);
    len2 = len2 + F32(a, 8) * F32(a, 8);
    if (len2 > F32(0x00396118, 0)) c = F32(0x003B1A4C, 0);
    else c = sse_sqrt(len2) * F32(0x003B1DC8, 0);

    /* caja a0: mínimo X4 (+0), tamaño P1 − X4 (+0x10) */
    F32(l, 0xA0) = F32(0x00387DA4, 0) * c;
    F32(l, 0xA4) = F32(0x003B1A44, 0) * c;
    F32(l, 0xA8) = F32(0x00387DA4, 0) * c;
    F32(l, 0xAC) = 0.0f;
    F32(l, 0xB0) = F32(0x003B1A58, 0) * c - F32(0x00387DA4, 0) * c;
    F32(l, 0xB4) = F32(0x003B1EFC, 0) * c - F32(0x003B1A44, 0) * c;
    F32(l, 0xB8) = F32(0x003B1A58, 0) * c - F32(0x00387DA4, 0) * c;
    F32(l, 0xBC) = 0.0f;
    /* caja e0 */
    F32(l, 0xE0) = F32(0x0035C2B4, 0) * c;
    F32(l, 0xE4) = F32(0x003B1AF0, 0) * c;
    F32(l, 0xE8) = F32(0x0035C2B4, 0) * c;
    F32(l, 0xEC) = 0.0f;
    F32(l, 0xF0) = F32(0x003B1A70, 0) * c - F32(0x0035C2B4, 0) * c;
    F32(l, 0xF4) = F32(0x003B1EF8, 0) * c - F32(0x003B1AF0, 0) * c;
    F32(l, 0xF8) = F32(0x003B1A70, 0) * c - F32(0x0035C2B4, 0) * c;
    F32(l, 0xFC) = 0.0f;
    /* caja c0 */
    for (i = 0; i < 3; i++) {
        F32(l, 0xC0 + 4 * i) = -F32(0x003B1AF0, 0);
        F32(l, 0xD0 + 4 * i) = F32(0x003B1AF0, 0) - (-F32(0x003B1AF0, 0));
    }
    U32(l, 0xCC) = 0x80000000u;
    F32(l, 0xDC) = 0.0f;
    /* [60] = a·D, [110] = a·C − a·D */
    for (i = 0; i < 4; i++) {
        float ai = F32(a, 4 * i);
        F32(l, 0x60 + 4 * i) = ai * F32(0x003B1AF0, 0);
        F32(l, 0x110 + 4 * i) = ai * F32(0x003B1A44, 0) - ai * F32(0x003B1AF0, 0);
    }

    for (;;) {
        if (fl) x = s3 * F32(0x003B1AC8, 0) + F32(0x0041A900, 0);
        else x = F32(0x0041A900, 0) + s3;
        n = x86_cvtt(x);
        fr = (float)n;
        F32(0x0041A900, 0) = x - fr;
        if (n > 0) {
            t18 = s4;
            for (i = 0; i < 4; i++) U32(l, 0x50 + 4 * i) = U32(pp, 4 * i);
            inv = F32(0x003B1A4C, 0) / fr;
            for (i = 0; i < 4; i++) F32(l, 0x30 + 4 * i) = F32(pv, 4 * i) * inv;
            cnt = (uint32_t)n;
            do {
                float r1 = rnd_f(rng);
                for (i = 0; i < 4; i++)
                    F32(l, 0x90 + 4 * i) = F32(l, 0x60 + 4 * i) + F32(l, 0x110 + 4 * i) * r1;
                fn_0017E9A0(l + 0x140, rng, l + 0xA0);
                for (i = 0; i < 4; i++)
                    F32(l, 0x20 + 4 * i) = F32(l, 0x140 + 4 * i) + F32(l, 0x90 + 4 * i);
                fn_0017E9A0(l + 0x130, rng, l + 0xC0);
                for (i = 0; i < 4; i++)
                    F32(l, 0x70 + 4 * i) = F32(l, 0x50 + 4 * i) + F32(l, 0x130 + 4 * i);
                fn_000367E0(fl, o + 0x39DD0, l + 0x70, l + 0x20, U32(o, 0x64578), t18);
                rnd_step(rng);
                if (U8(rng, 0) & 1) {
                    float r2 = rnd_f(rng);
                    for (i = 0; i < 4; i++)
                        F32(l, 0x80 + 4 * i) = F32(l, 0x60 + 4 * i) + F32(l, 0x110 + 4 * i) * r2;
                    fn_0017E9A0(l + 0x120, rng, l + 0xE0);
                    for (i = 0; i < 4; i++)
                        F32(l, 0x20 + 4 * i) = F32(l, 0x120 + 4 * i) + F32(l, 0x80 + 4 * i);
                    fn_000441D0(l + 0x70, l + 0x20, t18, o + 0x1890, U32(o, 0x64578));
                }
                t18 = F32(l, 0x34) + t18;
                for (i = 0; i < 4; i++)
                    F32(l, 0x50 + 4 * i) = F32(l, 0x50 + 4 * i) + F32(l, 0x30 + 4 * i);
                cnt--;
            } while (cnt != 0);
        }
        if (fl) fl = 0;
        else break;
    }
    xb_local_fin(sp);
}
