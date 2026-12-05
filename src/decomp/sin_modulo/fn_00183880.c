// @difftest args=eax:ptr,s0:ptr,s1:ptr,s2:ptr,s3:ptr,s4:f32,s5:f32,s6:ptr,s7:ptr ret=void calls=fn_00182470:eax,s0,s1,s2,s3,s4,s5,s6,s7,s8,s9:pop|fn_001834E0:eax,ecx,s0,s1,s2,s3,s4,fs5,fs6:pop|fn_0017EA80:eax,ecx,s0:pop|fn_0017E9A0:eax,ecx,s0:pop|fn_0003C2E0:eax,ecx,edx,edi,xmm5,s0,s1,s2:pop cases=3000 min=300 zonas=16
/* 0x00183880 — lanza chispas: primero cuatro llamadas a fn_00182470 (tipos 0xE..0x11; las dos primeras
 * con f·D_003B1A50 y las otras dos con f·D_003B1BE4), luego fn_001834E0 (ecx = 1, f·D_003984B8) y
 * avanza el generador de dos palabras de g+0x64558 (índice de anillo = x & 3). Después, (int)f veces:
 * saca R1 (fn_0017EA80) y R2 (fn_0017E9A0) de cajas locales, avanza el generador dos veces (x87,
 * sin signo · D_0054F82C), calcula Q = R2 + (P + D·t2)·t1 (P = a2, D = eax − a2), le quita la
 * componente sobre k = a3·D_003B1B28 si el producto es negativo, normaliza R3 (fn_0017E9A0) y
 * añade la chispa con fn_0003C2E0 al anillo g + idx·24 + 48; idx = (idx + 1) mod 4.
 * Convención: eax = e, resto en la pila (ret 0x20): g, a1, a2, a3, f, y0, s6, s7. */
/* NOMBRE: (sin nombre) — lanza chispas: primero cuatro llamadas a fn_00182470 (tipos 0xE..0x11; las dos primeras * con f·D_003B1A50 y las otras dos con f·D_003B1BE4), luego fn_001834E0 (ecx = 1, f·D_003984B8) y * avanza el generador de dos palabras de g+0x64558 (ín */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static float u2f_(uint32_t u) { union { uint32_t u; float f; } v; v.u = u; return v.f; }
#include "decomp/x87.h"

extern const float D_003B1A50, D_003B1BE4, D_003984B8, D_003B1B28, D_003B20DC, D_003B1A48, D_003B1D08,
    D_003B1A90, D_003B1A4C, D_003B1A54, D_003B07A4, D_003A59C0, D_003B07A8, D_003A59B8, D_003B1A68,
    D_003B1C04, D_003B1A44, D_0054F82C, D_0038364C;

static uint32_t f2u(float f) { union { float f; uint32_t u; } v; v.f = f; return v.u; }

static x87_t sin_signo(int32_t x)
{
    x87_t v = x87_ild(x);
    if (x < 0) v = x87_add(v, x87_ld(D_003B1A68));
    return v;
}

void fn_00183880(uint32_t e, uint32_t g, uint32_t a1, uint32_t a2, uint32_t a3, float f, float y0,
                 uint32_t s6, uint32_t s7)
{
    XB_COV(784);
    XB_SIN_ENT("fn_00183880"); /* SINENT */
    uint32_t sp = xb_pila_sp, L = xb_local(0x150), rng = g + 0x64558, x, y, x1, y1, x2, y2, idx, ra, rt;
    uint32_t sc1, sc2, sc3;
    float kA[4], D[4], P[4], Q[4], R2[4], R3[4], m[4], t1, t2, dot, len, inv;
    int32_t n;
    int j;

    sc1 = f2u(x87_f32(x87_mul(x87_ld(f), x87_ld(D_003B1A50))));
    fn_00182470(0xE, g, a1, a2, e, sc1, s6, 0x3F800000u, 0, 0, s7);
    fn_00182470(0xF, g, a1, a2, e, sc1, s6, 0x3F800000u, 0, 0, s7);
    sc2 = f2u(x87_f32(x87_mul(x87_ld(f), x87_ld(D_003B1BE4))));
    fn_00182470(0x10, g, a1, a2, e, sc2, s6, 0x3F800000u, 0, 0, s7);
    fn_00182470(0x11, g, a1, a2, e, sc2, s6, 0x3F800000u, 0, 0, s7);
    sc3 = f2u(f * D_003984B8);
    fn_001834E0(a2, 1, g, a1, e, 0, a3, u2f_(sc3), y0);

    x = U32(rng, 0);
    y = U32(rng, 4);
    x = (x << 16) + (((int32_t)x >> 16) + y);
    U32(rng, 0) = x;
    U32(rng, 4) = x + y;
    idx = U32(rng, 0) & 3;

    for (j = 0; j < 4; j++) kA[j] = F32(a3, j * 4) * D_003B1B28;

    /* caja de fn_0017EA80 / primera de fn_0017E9A0 (E0/F0) */
    F32(L, 0xE0) = D_003B1D08; F32(L, 0xE4) = D_003B1A48; F32(L, 0xE8) = D_003B1D08; F32(L, 0xEC) = 0.0f;
    F32(L, 0xF0) = D_003B1A50 - D_003B1D08; F32(L, 0xF4) = D_003B20DC - D_003B1A48;
    F32(L, 0xF8) = D_003B1A50 - D_003B1D08; F32(L, 0xFC) = 0.0f - 0.0f;
    for (j = 0; j < 4; j++) {
        D[j] = F32(e, j * 4) - F32(a2, j * 4);
        P[j] = F32(a2, j * 4);
    }
    F32(L, 0xA0) = D_003B1A90; F32(L, 0xA4) = D_003B1A90; F32(L, 0xA8) = D_003B1A90; F32(L, 0xAC) = 0.0f;
    F32(L, 0xB0) = D_003B1A4C - D_003B1A90; F32(L, 0xB4) = D_003B1A4C - D_003B1A90;
    F32(L, 0xB8) = D_003B1A4C - D_003B1A90; F32(L, 0xBC) = 0.0f - 0.0f;
    F32(L, 0xC0) = D_003A59C0; F32(L, 0xC4) = D_003B07A8; F32(L, 0xC8) = 0.0f; F32(L, 0xCC) = D_003A59B8;
    F32(L, 0xD0) = D_003B1A54 - D_003A59C0; F32(L, 0xD4) = D_003B07A4 - D_003B07A8;
    F32(L, 0xD8) = F32(s6, 0) - 0.0f; F32(L, 0xDC) = D_003B1A4C - D_003A59B8;
    F32(L, 0x3C) = D_003A59B8;

    n = x86_cvtt(f);
    if (n <= 0) { xb_local_fin(sp); return; }
    do {
        uint32_t r1[4];
        fn_0017EA80(L + 0x120, rng, L + 0xC0);
        for (j = 0; j < 4; j++) { r1[j] = U32(L, 0x120 + j * 4); U32(L, 0x20 + j * 4) = r1[j]; }
        fn_0017E9A0(L + 0x110, rng, L + 0xE0);
        for (j = 0; j < 4; j++) R2[j] = F32(L, 0x110 + j * 4);

        x = U32(rng, 0); y = U32(rng, 4);
        x1 = (x << 16) + (((int32_t)x >> 16) + y);
        y1 = x1 + y;
        U32(rng, 0) = x1; U32(rng, 4) = y1;
        x2 = (x1 << 16) + (((int32_t)x1 >> 16) + y1);
        y2 = x2 + y1;
        U32(rng, 0) = x2; U32(rng, 4) = y2;

        t2 = x87_f32(x87_mul(sin_signo((int32_t)x2), x87_ld(D_0054F82C)));
        t1 = x87_f32(x87_add(x87_mul(x87_mul(sin_signo((int32_t)x1), x87_ld(D_0054F82C)),
                                     x87_ld(D_003B1C04)), x87_ld(D_003B1A44)));
        for (j = 0; j < 4; j++) Q[j] = R2[j] + ((P[j] + D[j] * t2) * t1);
        for (j = 0; j < 4; j++) m[j] = kA[j] * Q[j];
        dot = (m[0] + m[1]) + m[2];
        if (0.0f > dot)
            for (j = 0; j < 4; j++) Q[j] = Q[j] - kA[j] * dot;
        for (j = 0; j < 4; j++) F32(L, 0x60 + j * 4) = Q[j];

        fn_0017E9A0(L + 0x100, rng, L + 0xA0);
        for (j = 0; j < 4; j++) R3[j] = F32(L, 0x100 + j * 4);
        rt = r1[0];
        for (j = 0; j < 4; j++) m[j] = R3[j] * R3[j];
        len = sse_sqrt((m[0] + m[1]) + m[2]);
        inv = D_0038364C / len;
        for (j = 0; j < 4; j++) F32(L, 0x90 + j * 4) = R3[j] * inv;

        {
            union { uint32_t u; float f; } z, w, r1y;
            z.u = r1[2]; w.u = r1[3]; r1y.u = r1[1];
            F32(L, 0x30) = z.f;
            F32(L, 0x34) = z.f;
            F32(L, 0x38) = w.f * z.f;
        }
        ra = g + idx * 24 + 48;
        fn_0003C2E0(a1, ra, L + 0x60, L + 0x90, y0, L + 0x30, rt, F32(g, 0x64578));

        idx++;
        if (idx == 4) idx = 0;
    } while (--n);
    xb_local_fin(sp);
}
