// @difftest args=al:u8,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:ptr,s5:f32,s6:f32 ret=void calls=fn_0017E9A0:eax,ecx,s0:pop|fn_000367E0:al,s0,s1,s2,s3,xmm5:f32:pop|fn_001834E0:eax,ecx,s0,s1,s2,s3,s4,fs5,fs6:pop cases=3000 finitos=1 min=300
/* 0x00182CC0 — emisor de partículas: acumula el tiempo f en un contador fraccionario global
 * (0x41A904) y saca ebx (+ edi si al) pasos enteros. En cada paso genera dos números aleatorios con
 * el generador de a+0x64558, construye un punto de la trayectoria (c + (d−c)·t1), le suma un punto
 * aleatorio de una caja (fn_0017E9A0), lo proyecta si queda por debajo del plano definido por e, y
 * llama a fn_000367E0 con la posición, la velocidad y el tiempo. Al terminar llama a fn_001834E0.
 * Convención: al = flag, 7 argumentos en la pila (ret 0x1c). f y g son floats (bits).
 * Los locales se ubican en una pila Xbox con los mismos offsets que el original (esp+X). */
/* NOMBRE: (sin nombre) — emisor de partículas: acumula el tiempo f en un contador fraccionario global * (0x41A904) y saca ebx (+ edi si al) pasos enteros. En cada paso genera dos números aleatorios con * el generador de a+0x64558, construye un punto de la trayector */
#include "decomp/decomp.h"
#include "decomp/x87.h"
#include "decomp/protos.h"

static float bits_f(uint32_t u)
{
    union { uint32_t u; float f; } v;
    v.u = u;
    return v.f;
}

static uint32_t f_bits(float f)
{
    union { uint32_t u; float f; } v;
    v.f = f;
    return v.u;
}

static uint32_t rng_paso(uint32_t r)
{
    uint32_t x = U32(r, 0), y = U32(r, 4);
    x = (x << 16) + (((uint32_t)((int32_t)x >> 16)) + y);
    U32(r, 0) = x;
    U32(r, 4) = x + y;
    return x;
}

static x87_t rng_val(uint32_t x)
{
    x87_t t = x87_ild((int32_t)x);
    if ((int32_t)x < 0) t = x87_add(t, x87_ld(F32(0x003B1A68, 0)));
    return t;
}

void fn_00182CC0(uint8_t al, uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, float f, float g)
{
    XB_COV(781);
    XB_SIN_ENT("fn_00182CC0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x100);
    float ff = f;
    float t, sc, s, t1, t2;
    int32_t ebx, edi;
    uint32_t esi;
    int i;

    t = F32(0x0041A904, 0) + ff;
    ebx = x86_cvtt(t);
    edi = 0;
    if (al) {
        float u = t - (float)ebx;
        float w = ff * F32(0x003B1AC8, 0) + u;
        edi = x86_cvtt(w);
        F32(0x0041A904, 0) = w - (float)edi;
    } else {
        F32(0x0041A904, 0) = t - (float)ebx;
    }

    s = F32(c, 0) * F32(c, 0);
    {
        float s1 = F32(c, 4) * F32(c, 4), s2 = F32(c, 8) * F32(c, 8);
        s = (s + s1) + s2;
    }
    if (s > F32(0x00396118, 0)) sc = F32(0x003B1A4C, 0);
    else sc = sse_sqrt(s) * F32(0x003B1DC8, 0);
    edi = (int32_t)((uint32_t)edi + (uint32_t)ebx);

    for (i = 0; i < 4; i++) F32(l, 0x60 + 4 * i) = F32(e, 4 * i) * F32(0x003B1B28, 0);
    F32(l, 0x20) = F32(0x00387DA4, 0);
    F32(l, 0x28) = F32(0x00387DA4, 0);
    F32(l, 0x24) = F32(0x003B1A44, 0);
    F32(l, 0x2C) = 0.0f;
    F32(l, 0x50) = F32(0x003B1A58, 0);
    F32(l, 0x58) = F32(0x003B1A58, 0);
    F32(l, 0x54) = F32(0x003B1EFC, 0);
    F32(l, 0x5C) = 0.0f;
    F32(l, 0x40) = F32(0x003B1AF0, 0);
    F32(l, 0x44) = F32(0x003B1AF0, 0);
    F32(l, 0x48) = F32(0x003B1AF0, 0);
    F32(l, 0x4C) = 0.0f;
    for (i = 0; i < 4; i++) {
        float p20 = F32(l, 0x20 + 4 * i), p50 = F32(l, 0x50 + 4 * i), k4 = F32(l, 0x40 + 4 * i);
        float bb = F32(b, 4 * i);
        float s90 = p20 * sc;
        float a0 = p50 * sc;
        float sum = bb + k4, dif = bb - k4;
        F32(l, 0x80 + 4 * i) = sum - dif;
        a0 = a0 - s90;
        F32(l, 0x90 + 4 * i) = s90;
        F32(l, 0xA0 + 4 * i) = a0;
        F32(l, 0x70 + 4 * i) = dif;
        F32(l, 0xE0 + 4 * i) = F32(d, 4 * i) - F32(c, 4 * i);
        F32(l, 0x40 + 4 * i) = F32(c, 4 * i);
    }

    if (edi != 0) {
        esi = a + 0x64558;
        do {
            uint32_t x1 = rng_paso(esi);
            uint32_t x2;
            uint32_t q;
            edi = (int32_t)((uint32_t)edi - 1);
            t1 = x87_f32(x87_mul(rng_val(x1), x87_ld(F32(0x0054F82C, 0))));
            x2 = rng_paso(esi);
            for (i = 0; i < 4; i++) {
                float m = F32(l, 0xE0 + 4 * i) * t1;
                F32(l, 0x20 + 4 * i) = F32(l, 0x40 + 4 * i) + m;
            }
            {
                x87_t r = x87_mul(rng_val(x2), x87_ld(F32(0x0054F82C, 0)));
                r = x87_mul(r, x87_ld(F32(0x003B1AF0, 0)));
                r = x87_add(r, x87_ld(F32(0x003B1AF0, 0)));
                t2 = x87_f32(r);
            }
            fn_0017E9A0(l + 0xC0, esi, l + 0x90);
            q = l + 0xC0;
            for (i = 0; i < 4; i++)
                F32(l, 0x20 + 4 * i) = F32(l, 0x20 + 4 * i) * t2 + F32(q, 4 * i);
            {
                float m0 = F32(l, 0x60) * F32(l, 0x20);
                float m1 = F32(l, 0x64) * F32(l, 0x24);
                float m2 = F32(l, 0x68) * F32(l, 0x28);
                s = (m0 + m1) + m2;
            }
            if (0.0f > s) {
                for (i = 0; i < 4; i++)
                    F32(l, 0x20 + 4 * i) = F32(l, 0x20 + 4 * i) - F32(l, 0x60 + 4 * i) * s;
            }
            fn_0017E9A0(l + 0xB0, esi, l + 0x70);
            {
                uint32_t tm = U32(a, 0x64578);
                uint32_t w0 = U32(l, 0xB0), w1 = U32(l, 0xB4), w2 = U32(l, 0xB8), w3 = U32(l, 0xBC);
                U32(l, 0x50) = w0;
                U32(l, 0x54) = w1;
                U32(l, 0x58) = w2;
                U32(l, 0x5C) = w3;
                fn_000367E0((uint8_t)(edi > ebx), a + 0x39DD0, l + 0x50, l + 0x20, tm, g);
            }
        } while (edi != 0);
    }
    fn_001834E0(c, 0, a, b, d, 0, e, ff * F32(0x003B1AAC, 0), g);
    xb_local_fin(sp);
}
