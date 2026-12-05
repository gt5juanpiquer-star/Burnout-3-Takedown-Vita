// @difftest args=s0:ptr,ebx:k400000 ret=void campos=a0+0xCC0:ptr,a0+0xCC4:ptr calls=fn_001809F0:eax,ecx:esc1.8|fn_00045100:edi,edx,s0,s1,s2,s3:pop:lee2.16:lee3.16|fn_00181E20:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9,s10:pop:lee2.16:lee3.16:lee4.16:lee7.8|fn_001834E0:eax,ecx,s0,s1,s2,s3,s4,fs5,fs6:pop:lee3.16:lee4.16:lee5.16:lee6.16|fn_001881E0:eax,s0,s1:pop|fn_0014D600:eax,ecx mascara=fn_001809F0.1:0,fn_00045100.2:0,fn_00045100.3:0,fn_00181E20.2:0,fn_00181E20.3:0,fn_00181E20.4:0,fn_00181E20.7:0,fn_001834E0.0:0,fn_001834E0.3:0,fn_001834E0.4:0,fn_001834E0.5:0,fn_001834E0.6:0 cases=4000 min=300 zonas=8
/* 0x001863D0 — efectos de chispas/humo de un coche (car) por rozamiento: copia posición (+0x160),
 * orientación (+0x170) y datos; calcula la longitud len = (+0xBC)·paso (g+0x6457C) y los pesos de
 * mezcla (fn_001809F0). Si len supera un umbral y la componente y de la orientación es positiva,
 * añade un punto a la estela (fn_00045100). Si len supera otro, lanza con el generador aleatorio
 * del juego (g+0x64558/0x6455C) uno o dos sonidos/partículas (fn_00181E20 con eax = 0 y 4 o 3
 * según la intensidad). Después, si la velocidad proyectada es pequeña y +0x194 grande, llama a
 * fn_001834E0 (eax = fr+0x80, ecx = 3; la dirección de eax es de pila y se enmascara); y termina
 * con fn_001881E0 y fn_0014D600.
 * Convención: car en la pila (ret 4); EBX = g = 0x00400000 (constante). Locales en un marco
 * de 0xA0 bytes con los mismos desplazamientos que la pila original (esp tras los push). */
/* NOMBRE: (sin nombre) — FUN_00186030 -> FUN_0014D2C0 heavy world impact pair */
#include "decomp/decomp.h"
#include "decomp/x87.h"
#include "decomp/protos.h"

static float u2f_(uint32_t u) { union { uint32_t u; float f; } v; v.u = u; return v.f; }

extern const float D_003B1A68, D_0054F82C, D_003B1AF0, D_003B1AE8, D_003B1A4C, D_003B1B4C,
    D_003A39CC, D_003B1D0C, D_003A6D84, D_003B1A44, D_003B1A50, D_003B1A70, D_003A82F4,
    D_003A59B8, D_003A6D7C, D_003B1A48, D_003B1DE0, D_003A39D4;


static uint32_t fb(float f)
{
    union { float f; uint32_t u; } v;
    v.f = f;
    return v.u;
}

static float negf(float x)
{
    union { float f; uint32_t u; } v;
    v.f = x;
    v.u ^= 0x80000000u;
    return v.f;
}

/* un paso del generador aleatorio + fild + escala (deja el valor en la x87) */
static x87_t rnd(uint32_t g)
{
    uint32_t a = U32(g, 0x64558), c = U32(g, 0x6455C), d, e;
    x87_t x;
    d = (uint32_t)((int32_t)a >> 16) + c;
    e = (a << 16) + d;
    U32(g, 0x64558) = e;
    U32(g, 0x6455C) = c + e;
    x = x87_ild((int32_t)e);
    if ((int32_t)e < 0) x = x87_add(x, x87_ld(D_003B1A68));
    return x87_mul(x, x87_ld(D_0054F82C));
}

/* (r - D_003B1A44) · k */
static x87_t centra(x87_t r, float k)
{
    return x87_mul(x87_sub(r, x87_ld(D_003B1A44)), x87_ld(k));
}

void fn_001863D0(uint32_t car)
{
    XB_COV(791);
    XB_SIN_ENT("fn_001863D0"); /* SINENT */
    const uint32_t g = 0x00400000u;
    uint32_t sp = xb_pila_sp, fr = xb_local(0xA0);
    uint32_t w, x, esi, i, ecx;
    float dt, m, mm, t, z, c, dot, dot2, len2;
    x87_t r;
    uint32_t v[4];

    for (i = 0; i < 16; i += 4) {
        U32(fr, 0x90 + i) = U32(car, 0x160 + i);
        U32(fr, 0x20 + i) = U32(car, 0x170 + i);
    }
    w = U32(car, 0xCC0);
    x = U32(car, 0xCC4);
    U32(fr, 0x4C) = U32(car, 0x194);
    F32(fr, 0x64) = (F32(fr, 0x94) - F32(w, 0x34)) + F32(x, 0x49C);
    esi = 0x003A3FB8u + ((uint32_t)U8(car, 0x190) << 4);
    dt = F32(g, 0x6457C);
    F32(fr, 0x10) = dt;
    for (i = 0; i < 16; i += 4) F32(fr, 0x80 + i) = F32(car, 0xB0 + i) * dt;
    F32(fr, 0x1C) = F32(car, 0xBC) * F32(g, 0x6457C);
    fn_001809F0(w + 0x5C, fr + 0x68);

    /* primer bloque: punto de estela */
    r = rnd(g);
    r = x87_add(x87_mul(r, x87_ld(D_003B1AF0)), x87_ld(D_003B1AE8));
    F32(fr, 0x50) = 0.0f;
    F32(fr, 0x54) = D_003B1A4C;
    F32(fr, 0x58) = 0.0f;
    dot = (F32(fr, 0x50) * F32(fr, 0x20) + F32(fr, 0x54) * F32(fr, 0x24));
    dot = dot + F32(fr, 0x58) * F32(fr, 0x28);
    F32(fr, 0x30) = x87_f32(r);
    F32(fr, 0x38) = x87_f32(r);
    F32(fr, 0x34) = 0.0f;
    F32(fr, 0x10) = dot;
    if (F32(fr, 0x1C) > D_003B1B4C && F32(fr, 0x10) > D_003A39CC) {
        for (i = 0; i < 16; i += 4) F32(fr, 0x70 + i) = F32(fr, 0x90 + i) + F32(fr, 0x30 + i);
        fn_00045100(car + 0x11B0, g + 0x5B9B0, fr + 0x70, fr + 0x20, 0, 0);
    }

    if (F32(fr, 0x1C) > D_003B1D0C) {
        float len = F32(fr, 0x1C);
        union { float f; uint32_t u; } a1, a2;
        F32(fr, 0x54) = D_003A6D84;
        for (i = 0; i < 16; i += 4) {
            U32(fr, 0x70 + i) = U32(fr, 0x90 + i);
            U32(fr, 0x30 + i) = U32(fr, 0x90 + i);
        }
        F32(fr, 0x84) = 0.0f;
        r = rnd(g);
        F32(fr, 0x30) = x87_f32(x87_add(centra(r, D_003B1A50), x87_ld(F32(fr, 0x30))));
        r = rnd(g);
        F32(fr, 0x38) = x87_f32(x87_add(centra(r, D_003B1A50), x87_ld(F32(fr, 0x38))));
        r = rnd(g);
        F32(fr, 0x50) = x87_f32(centra(r, D_003B1A70));
        r = rnd(g);
        len2 = len * D_003A82F4;
        F32(fr, 0x1C) = len2;
        F32(fr, 0x18) = D_003B1A4C;
        F32(fr, 0x58) = x87_f32(centra(r, D_003B1A70));
        m = F32(fr, 0x18) < F32(fr, 0x1C) ? F32(fr, 0x18) : F32(fr, 0x1C);
        F32(fr, 0x10) = m;
        r = rnd(g);
        F32(fr, 0x18) = D_003B1A4C;
        r = x87_add(r, x87_ld(D_003B1A4C));
        r = x87_mul(r, x87_mul(x87_ld(F32(fr, 0x10)), x87_ld(D_003B1A44)));
        r = x87_mul(r, x87_ld(D_003B1A44));
        F32(fr, 0x1C) = x87_f32(r);
        F32(fr, 0x14) = x87_f32(x87_add(x87_ld(F32(fr, 0x1C)), x87_ld(F32(fr, 0x1C))));
        c = F32(fr, 0x14) < F32(fr, 0x18) ? F32(fr, 0x14) : F32(fr, 0x18);
        F32(fr, 0x0C) = c;
        ecx = U32(car, 0xCC4) + 0x1017;
        r = x87_mul(x87_ld(F32(fr, 0x1C)), x87_ld(D_003B1AF0));
        r = x87_add(r, x87_ld(D_003A59B8));
        r = x87_mul(r, x87_ld(D_003B1A50));
        a1.f = x87_f32(r);
        fn_00181E20(0, g, fr + 0x30, fr + 0x70, fr + 0x50, 0x3E99999Au, a1.u, fr + 0x68, fb(c), ecx, 0, 1);

        r = rnd(g);
        F32(fr, 0x30) = x87_f32(x87_add(centra(r, D_003B1A50), x87_ld(F32(fr, 0x30))));
        r = rnd(g);
        F32(fr, 0x38) = x87_f32(x87_add(centra(r, D_003B1A50), x87_ld(F32(fr, 0x38))));
        r = rnd(g);
        F32(fr, 0x50) = x87_f32(centra(r, D_003B1A70));
        r = rnd(g);
        m = F32(fr, 0x10);
        t = F32(esi, 8) * m;
        F32(fr, 0x0C) = t;
        F32(fr, 0x58) = x87_f32(centra(r, D_003B1A70));
        F32(fr, 0x14) = D_003B1A4C;
        mm = F32(fr, 0x14) < F32(fr, 0x0C) ? F32(fr, 0x14) : F32(fr, 0x0C);
        F32(fr, 0x10) = mm;
        if (F32(fr, 0x10) > D_003A6D7C) {
            r = rnd(g);
            ecx = U32(car, 0xCC4) + 0x1019;
            r = x87_add(r, x87_ld(D_003B1A4C));
            r = x87_mul(r, x87_ld(F32(fr, 0x10)));
            r = x87_mul(r, x87_ld(D_003B1A44));
            F32(fr, 0x10) = x87_f32(r);
            r = x87_mul(x87_ld(F32(fr, 0x10)), x87_ld(D_003B1AF0));
            r = x87_add(r, x87_ld(D_003A59B8));
            r = x87_mul(r, x87_ld(D_003B1A50));
            a2.f = x87_f32(r);
            fn_00181E20(4, g, fr + 0x30, fr + 0x70, fr + 0x50, 0x3E99999Au, a2.u, fr + 0x68,
                        U32(fr, 0x10), ecx, 0, 1);
        } else {
            t = m * D_003B1A48;
            t = t + F32(esi, 4);
            F32(fr, 0x0C) = t;
            F32(fr, 0x14) = D_003B1A4C;
            z = F32(fr, 0x14) < F32(fr, 0x0C) ? F32(fr, 0x14) : F32(fr, 0x0C);
            F32(fr, 0x18) = z;
            r = rnd(g);
            F32(fr, 0x0C) = D_003B1A4C;
            r = x87_add(r, x87_ld(D_003B1A4C));
            r = x87_mul(r, x87_ld(F32(fr, 0x18)));
            r = x87_mul(r, x87_ld(D_003B1A44));
            F32(fr, 0x10) = x87_f32(r);
            F32(fr, 0x14) = x87_f32(x87_add(x87_ld(F32(fr, 0x10)), x87_ld(F32(fr, 0x10))));
            c = F32(fr, 0x14) < F32(fr, 0x0C) ? F32(fr, 0x14) : F32(fr, 0x0C);
            F32(fr, 0x18) = c;
            ecx = U32(car, 0xCC4) + 0x1018;
            r = x87_mul(x87_ld(F32(fr, 0x10)), x87_ld(D_003B1AF0));
            r = x87_add(r, x87_ld(D_003A59B8));
            r = x87_mul(r, x87_ld(D_003B1A50));
            a2.f = x87_f32(r);
            fn_00181E20(3, g, fr + 0x30, fr + 0x70, fr + 0x50, 0x3E99999Au, a2.u, fr + 0x68,
                        fb(c), ecx, 0, 1);
        }
    }

    /* bloque final */
    for (i = 0; i < 4; i++) {
        v[i] = U32(car, 0xB0 + 4 * i);
        U32(fr, 0x50 + 4 * i) = v[i];
    }
    for (i = 0; i < 16; i += 4) F32(fr, 0x70 + i) = negf(F32(fr, 0x20 + i));
    {
        float l0 = F32(fr, 0x80) * F32(fr, 0x70);
        float l1 = F32(fr, 0x84) * F32(fr, 0x74);
        float l2 = F32(fr, 0x88) * F32(fr, 0x78);
        dot2 = (l0 + l1) + l2;
    }
    F32(fr, 0x0C) = dot2;
    if (D_003B1DE0 > F32(fr, 0x0C) && F32(fr, 0x4C) > D_003A39D4) {
        uint32_t t64 = U32(fr, 0x64);
        float s = D_003A59B8;
        F32(fr, 0x4C) = D_003A59B8;
        for (i = 0; i < 4; i++) {
            union { uint32_t u; float f; } q;
            q.u = v[i];
            F32(fr, 0x80 + 4 * i) = q.f * s;
        }
        fn_001834E0(fr + 0x80, 3, g, fr + 0x90, fr + 0x80, fr + 0x50, fr + 0x20, 150.0f, u2f_(t64));
    }
    fn_001881E0(car, g, 0x0060E380u);
    fn_0014D600(car, 0x0040F640u);
    xb_local_fin(sp);
}
