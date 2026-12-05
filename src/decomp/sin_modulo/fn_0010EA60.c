// @difftest args=s0:ptr,esi:ptr ret=void campos=a0+0x24:ptr,a0+0x28:ptr calls=fn_00013D20:eax,ecx:f32|fn_00013D60:eax,s0,s1|fn_000173D0:eax:u8|fn_00048970:eax:f32|fn_0010EFE0:eax,ebx,s0,s1,s2:pop|fn_0010E9E0:ecx,edx globales=D_005A3B09:u8 mascara=fn_00013D20.2:0,fn_00013D60.1:0,fn_0010EFE0.1:0 cases=6000 min=300
/* 0x0010EA60 — efecto de un roce/contacto entre dos coches (p: +0x24 y +0x28 son los dos
 * participantes, cuyo +0xC es el coche; +0x20 la intensidad). Si la intensidad supera D_003A37C8,
 * cada coche "activo" puede marcar su cámara (+0xCC4 → +0x1016 |= 0xF0) según el generador s (ESI).
 * Después, según los estados de los coches (+0x2420) calcula dos valores g/h y, tras una tirada,
 * llama a fn_0010E9E0, o bien (caso especial con D_00647F20) calcula la fuerza del golpe con
 * vectores y llama a fn_0010EFE0. Convención: p en la pila (ret 4), generador en ESI. */
/* NOMBRE: (sin nombre) — Collision resolver FUN_00111CD0 → severity gate FUN_0010E690 (impact energy */
#include "decomp/decomp.h"
#include "decomp/protos.h"
#include "decomp/x87.h"

/* avanza el generador y devuelve el valor x87 */
static x87_t rnd(uint32_t s)
{
    int32_t e = S32(s, 0), c = S32(s, 4);
    uint32_t ebx = (uint32_t)(e >> 16) + (uint32_t)c;
    uint32_t ne = ((uint32_t)e << 16) + ebx;
    uint32_t nc = (uint32_t)c + ne;
    x87_t v;
    U32(s, 0) = ne;
    U32(s, 4) = nc;
    v = x87_ild((int32_t)ne);
    if ((int32_t)ne < 0) v = x87_add(v, x87_ld(F32(0x003B1A68, 0)));
    return x87_mul(v, x87_ld(F32(0x0054F82C, 0)));
}

static void chk(uint32_t car, uint32_t flag, uint32_t s, float t)
{
    if (flag || ((1u << (U32(car, 0x2420) & 31)) & 2)) {
        x87_t thr = x87_sub(x87_ld(F32(U32(car, 0xCC4), 0x370)), x87_ld(F32(0x003B1A44, 0)));
        x87_t r = rnd(s);
        if (thr > r) {
            x87_t r2 = rnd(s);
            if (x87_ld(t) > r2) U8(U32(car, 0xCC4), 0x1016) |= 0xF0;
        }
    }
}

void fn_0010EA60(uint32_t p, uint32_t s)
{
    XB_COV(383);
    XB_SIN_ENT("fn_0010EA60"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x30);
    uint32_t b30 = l, b40 = l + 0x10, b50 = l + 0x20;
    uint32_t a = U32(p, 0x24), b = U32(p, 0x28);
    uint32_t f1 = (U8(a, 0) <= 2), f2 = (U8(b, 0) <= 2);
    uint32_t ca = U32(a, 0xC), cb = U32(b, 0xC);
    uint32_t ebx, edi, A, B, e, k;
    float g, h;

    if (F32(p, 0x20) > F32(0x003A37C8, 0)) {
        float t = (F32(p, 0x20) - F32(0x003A37C8, 0)) * F32(0x003B2328, 0);
        chk(ca, f1, s, t);
        chk(cb, f2, s, t);
    }

    if (f1) {
        if (f2) goto fin;
        ebx = cb;
        edi = ca;
        goto ecc8;
    }
    if (f2) {
        ebx = ca;
        edi = cb;
        goto ecc8;
    }
    A = 1u << (U32(ca, 0x2420) & 31);
    B = 1u << (U32(cb, 0x2420) & 31);
    if ((A & 0x930) && (B & 2)) {
        edi = cb;
        goto ec85;
    }
    if (!(B & 0x930)) goto fin;
    if (!(A & 2)) goto fin;
    edi = ca;
ec85:
    g = (F32(p, 0x20) - F32(0x003A39A4, 0)) * F32(0x003B2324, 0);
    h = (F32(U32(edi, 0xCC4), 0x370) - F32(0x003B1A44, 0)) * F32(0x003B1A48, 0);
    goto ef60;

ecc8:
    if (!((1u << (U32(ebx, 0x2420) & 31)) & 0x930)) goto fin;
    e = U8(ebx, 0x242A);
#ifndef XB_PRUEBA
    {   /* DIAG (16-nov): ¿por qué no hay siniestros? condiciones de la rama de fn_0010EFE0 */
        extern void boot_log(const char *, ...); extern unsigned long long sceKernelGetProcessTimeWide(void); static unsigned long long t0_; static unsigned n_, ok_t, ok_v, ok_i;
        n_++; if (U32(0x00647F20 + e * 8, 0) == 0x671E0800u && U32(0x00647F24 + e * 8, 0) == 0x77042838u) ok_t++; if (F32(edi, 0xBC) > F32(0x0039B010, 0)) ok_v++; if (F32(p, 0x20) > F32(0x003A63B4, 0)) ok_i++;
        if (sceKernelGetProcessTimeWide() - t0_ > 10000000ull) { t0_ = sceKernelGetProcessTimeWide();
            boot_log("SINIESTRO? n=%u tabla_ok=%u velocidad_ok=%u intensidad_ok=%u | ej. coche=%X e=%u tabla=%08X,%08X vel=%.1f (umbral %.1f) int=%.1f (umbral %.1f)", n_, ok_t, ok_v, ok_i, ebx, e, U32(0x00647F20 + e * 8, 0), U32(0x00647F24 + e * 8, 0), (double)F32(edi, 0xBC), (double)F32(0x0039B010, 0), (double)F32(p, 0x20), (double)F32(0x003A63B4, 0));
            n_ = ok_t = ok_v = ok_i = 0; }
    }
#endif
    if (U32(0x00647F20 + e * 8, 0) == 0x671E0800u && U32(0x00647F24 + e * 8, 0) == 0x77042838u
        && F32(edi, 0xBC) > F32(0x0039B010, 0) && F32(p, 0x20) > F32(0x003A63B4, 0)) {
        float f = F32(edi, 0xBC);
        float w = (F32(p, 0x20) - F32(0x003A63B4, 0)) * F32(0x003B2320, 0);
        float d, z, az, one, c, m, q, u, t1, t2, x1, r;
        for (k = 0; k < 16; k += 4) F32(b30, k) = F32(edi, 0xB0 + k) / f;
        d = x87_fabs(fn_00013D20(U32(ebx, 0x204) + 0x20, b30));
        for (k = 0; k < 16; k += 4) {
            U32(b40, k) = U32(ebx, 0x1D0 + k);
            U32(b50, k) = U32(ebx, 0x1E0 + k);
        }
        fn_00013D60(b30, ebx + 0x70, U32(edi, 0x204) + 0x30);
        c = F32(0x003B1A44, 0);
        for (k = 0; k < 16; k += 4) {
            float sm = F32(b40, k) + F32(b50, k);
            sm = sm * c;
            F32(b30, k) = F32(b30, k) - sm;
        }
        z = F32(b30, 8);
        az = x87_fabs(z);
        one = F32(0x003B1A4C, 0);
        m = (w < one) ? w : one;
        q = (F32(b40, 8) - F32(b50, 8)) * F32(0x003B231C, 0);
        t1 = one / q;
        t1 = t1 * az;
        u = one - t1;
        t2 = d * F32(0x003B1A48, 0);
        x1 = one - t2;
        u = u + x1;
        u = u + m;
        u = u + m;
        u = u * F32(0x003B1AF0, 0);
        if ((uint8_t)fn_000173D0(0x004A7560)) u = u * F32(0x003B1A70, 0);
        r = fn_00048970(s);
        if (u > r) {
            fn_0010EFE0(b40, ebx, s, z, 0);
            if (!(uint8_t)fn_000173D0(0x004A7560)) goto fin;
            if (U8(0x005A3B09, 0)) goto fin;
            U32(edi, 0x3A74) = U32(0x0060EDD0, 0);
            goto fin;
        }
    }
    g = (F32(p, 0x20) - F32(0x003A37CC, 0)) * F32(0x003B2318, 0);
    h = (F32(U32(edi, 0xCC4), 0x370) - F32(0x003B1AA8, 0)) * F32(0x003B20CC, 0);

ef60:
    if (U8(U32(edi, 0xCC4), 0x1015) & 0x10) goto fin;
    {
        x87_t hh = x87_mul(x87_ld(h), x87_ld(F32(0x003B1A44, 0)));
        x87_t gg = x87_mul(x87_ld(g), x87_ld(F32(0x003B1A44, 0)));
        x87_t sum = x87_add(hh, gg);
        x87_t r = rnd(s);
        if (!(sum >= r)) goto fin;
        fn_0010E9E0(p, edi);
    }
fin:
    xb_local_fin(sp);
}
