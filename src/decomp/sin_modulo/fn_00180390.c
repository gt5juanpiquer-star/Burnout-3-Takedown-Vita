// @difftest args=s0:ptr,s1:ptr ret=void calls=fn_00013D60:eax,s0,s1:esc0.16|fn_000115C0:eax,ecx,xmm0:esc0.16|fn_00048970:eax:f32|fn_00013C90:eax,ecx,s0:pop:esc0.16|fn_000367E0:al,s0,s1,s2,s3,xmm5:pop cases=3000 min=300
/* 0x00180390 — emite un lote de partículas (chispas/humo) para un coche: si el coche (b) está activo
 * (+0x215 == 1, su +0x13F4 tiene +0x18FA == 0) y su parámetro t (+0xBC) >= D_003B07C8, calcula un
 * factor de intensidad s (rampa entre D_003B07C8 y D_003B07C4 o D_003B07C0), el número de partículas
 * n = (int)(a[+0x6457C]·s) y un origen/paso a partir de la matriz (+0xCC0). Por cada partícula
 * avanza el generador aleatorio (a+0x64558; 4 pasos inline), obtiene una posición aleatoria y un
 * empuje, y llama a fn_000367E0 (o = a+0x39DD0, p = posición, v = velocidad, tiempo a[+0x64578],
 * y0 en XMM5), acumulando después el paso en la posición.
 * Convención: cdecl con dos parámetros en la pila (ret 8). */
/* NOMBRE: (sin nombre) — emite un lote de partículas (chispas/humo) para un coche: si el coche (b) está activo * (+0x215 == 1, su +0x13F4 tiene +0x18FA == 0) y su parámetro t (+0xBC) >= D_003B07C8, calcula un * factor de intensidad s (rampa entre D_003B07C8 y D_003 */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

static uint32_t rng_step(uint32_t st)
{
    uint32_t x = U32(st, 0), y = U32(st, 4);
    x = (x << 16) + (((uint32_t)((int32_t)x >> 16)) + y);
    U32(st, 0) = x;
    U32(st, 4) = x + y;
    return x;
}

static x87_t u_ild(uint32_t r)
{
    x87_t v = x87_ild((int32_t)r);
    if ((int32_t)r < 0) v = x87_add(v, x87_ld(F32(0x003B1A68, 0)));
    return v;
}

void fn_00180390(uint32_t a, uint32_t b)
{
    XB_COV(770);
    XB_SIN_ENT("fn_00180390"); /* SINENT */
    uint32_t sp, L, m, e, st, c4, i, n;
    float t, s, cnt, d, k, q1, ty, r, fl, t2, dy, kk;
    x87_t kx;

    if (U8(b, 0x215) != 1) return;
    if (U8(U32(b, 0x13F4), 0x18FA) != 0) return;
    t = F32(b, 0xBC);
    if (F32(0x003B07C8, 0) > t) return;
    if (F32(0x003B07C4, 0) > t) {
        s = (t - F32(0x003B07C8, 0)) * F32(0x003B1F18, 0);
        s = s + F32(0x003A1DC0, 0);
    } else {
        s = F32(0x003B07C0, 0);
    }
    sp = xb_pila_sp;
    L = xb_local(0xC0);
    m = U32(b, 0xCC0);
    cnt = F32(a, 0x6457C) * s;
    F32(L, 0x14) = cnt;
    for (i = 0; i < 0x40; i += 4) U32(L, 0x70 + i) = U32(m, i);
    e = U32(m, 0x40);
    F32(L, 0x20) = F32(e, 0xE90);
    F32(L, 0x24) = F32(e, 0xE94);
    F32(L, 0x28) = F32(e, 0xE98) * F32(0x003A6D78, 0);
    fn_00013D60(L + 0x60, L + 0x70, L + 0x20);
    for (i = 0; i < 16; i += 4) U32(L, 0x20 + i) = U32(L, 0x60 + i);
    d = F32(e, 0xE80) - F32(e, 0xE90);
    for (i = 0; i < 16; i += 4) F32(L, 0x50 + i) = F32(L, 0x70 + i) * d;
    k = F32(0x003B1F14, 0);
    for (i = 0; i < 16; i += 4) F32(L, 0x20 + i) = F32(L, 0x20 + i) + F32(L, 0x50 + i) * k;
    fn_000115C0(L + 0x60, L + 0x50, F32(0x003A59C0, 0));

    q1 = F32(L, 0x24) - F32(U32(U32(b, 0xCC0), 0x40), 0x18) * F32(0x003B1A44, 0);
    F32(L, 0x24) = q1;
    c4 = U32(b, 0xCC4);
    ty = (F32(c4, 0x49C) + F32(L, 0xA4)) - q1;
    F32(L, 0x3C) = ty;
    for (i = 0; i < 16; i += 4) U32(L, 0x60 + i) = U32(b, 0xB0 + i);
    n = (uint32_t)x86_cvtt(cnt);
    U32(L, 0x18) = n;
    if ((int32_t)n <= 0) {
        xb_local_fin(sp);
        return;
    }
    fn_000115C0(L + 0x40, L + 0x50, F32(0x003B1A4C, 0) / cnt);
    st = a + 0x64558;
    r = fn_00048970(st);
    F32(L, 0x14) = r;
    for (i = 0; i < 16; i += 4) F32(L, 0x40 + i) = F32(L, 0x50 + i) * r;
    fn_00013C90(L + 0xB0, L + 0x20, L + 0x40);
    t2 = F32(L, 0x1C) * F32(0x003B1E38, 0);
    F32(L, 0x1C) = t2;
    dy = F32(L, 0x54);
    kx = x87_ld(F32(0x0054F82C, 0));
    (void)kk;

    do {
        uint32_t r1 = rng_step(st);
        uint32_t r2 = rng_step(st);
        uint32_t r3 = rng_step(st);
        uint32_t r4 = rng_step(st);
        float ftmp;
        ftmp = x87_f32(x87_sub(x87_mul(u_ild(r3), kx), x87_ld(F32(0x003B1A44, 0))));
        F32(L, 0x40) = ftmp;
        ftmp = x87_f32(x87_add(x87_add(x87_mul(u_ild(r2), kx), x87_ld(F32(0x003B1C30, 0))),
                               x87_ld(F32(L, 0x1C))));
        F32(L, 0x44) = ftmp;
        ftmp = x87_f32(x87_sub(x87_mul(u_ild(r1), kx), x87_ld(F32(0x003B1A44, 0))));
        F32(L, 0x48) = ftmp;
        fl = x87_f32(x87_add(x87_mul(x87_mul(u_ild(r4), kx), x87_ld(F32(0x003B1F10, 0))),
                             x87_ld(F32(0x003A59C0, 0))));
        F32(L, 0x14) = fl;
        ty = F32(L, 0x3C);
        for (i = 0; i < 16; i += 4) F32(L, 0x40 + i) = F32(L, 0x40 + i) + F32(L, 0x60 + i) * fl;
        fn_000367E0(0, a + 0x39DD0, L + 0x20, L + 0x40, U32(a, 0x64578), ty);
        for (i = 0; i < 16; i += 4) F32(L, 0x20 + i) = F32(L, 0x20 + i) + F32(L, 0x50 + i);
        F32(L, 0x3C) = dy + ty;
        n = n - 1;
        U32(L, 0x18) = n;
    } while (n != 0);
    xb_local_fin(sp);
}
