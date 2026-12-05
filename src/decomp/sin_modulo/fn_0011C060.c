// @difftest args=esi:ptr,eax:s32 ret=void campos=a0+0x204:ptr,a0+0x13F4:=a0,a0+0x217:idx2,a0+0x1351:idx2,a0+0x200:=a0+0x1400,a0+0x1400:idx4,a0+0x1404:=a0+0x1600,a0+0x1408:=a0+0x1900,a0+0xBC:f10 globales=D_00739CF4:ptr,D_00739CF8:ptr,D_00739CFC:ptr,D_00739D00:ptr,D_00739EC0:ptr,D_00739EC4:ptr,D_00739EC8:ptr,D_00739ECC:ptr,D_0060EDCC:f10,D_00739B84:idx4,D_00739B9C:idx4,D_00739BA4:idx4,D_00739C50:idx4,D_00739C68:idx4,D_00739C70:idx4 calls=fn_001AD840:s0,s1:pop:u8|fn_001B0310:s0,s1,s2,s3:pop:lee1.16 mascara=fn_001B0310.1:0 zonas=16 cases=1500 min=300
/* 0x0011C060 — actualiza la zona del vehículo v: esfera (posición de la matriz +0x204 y radio
 * |+0x1D0| más un margen por velocidad: +0xBC·D_0060EDCC, escalado por n si la tabla +0x13F4 lo pide)
 * contra la rejilla 0x00739B78 del tramo +0x217 (fn_001AD840, que da la celda en +0x216); si la
 * celda cambia y es de tipo 2, recorre sus objetos (fn_001B0310 con la retrollamada 0x0011BFE0).
 * Si +0x1351, vuelca sus 6 matrices de +0x11D0 en la lista de dibujo +0x200 (máx. 0x5A).
 * Convención: v en ESI, n en EAX. */
/* NOMBRE: (sin nombre) — `FUN_0011BC60` @0x0011BF43, **outside** the loop. The point of the position || | `FUN_0011BC60` @0x0011BF43, once per frame | `v->soup_freeze(v->soup_user, v)` right after the input stage | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0011C060(uint32_t v, int32_t n)
{
    XB_COV(422);
    { extern int xk_colcnt(void); extern void boot_log(const char *, ...); extern unsigned long long sceKernelGetProcessTimeWide(void); static unsigned long long u_; if (xk_colcnt() && v == 0x00668240u) { unsigned long long a_ = sceKernelGetProcessTimeWide(); if (a_ - u_ > 1000000ull) { uint32_t pm_ = U32(v, 0x204); u_ = a_; boot_log("COCHE0 t=%llu celda=%d seccion=%d b20E=%X b1353=%02X b20C=%X b1351=%X pos=%.1f %.1f %.1f modo1524=%X vel=%.1f", a_ / 1000ull, (int)(int8_t)U8(v, 0x216), (int)(int8_t)U8(v, 0x217), (unsigned)U8(v, 0x20E), (unsigned)U8(v, 0x1353), (unsigned)U8(v, 0x20C), (unsigned)U8(v, 0x1351), F32(pm_, 0x30), F32(pm_, 0x34), F32(pm_, 0x38), (unsigned)U32(v, 0x1524), F32(v, 0xB0)); } } }
    XB_SIN_ENT("fn_0011C060"); /* SINENT */
    uint32_t sp = xb_pila_sp, loc = xb_local(0x10), t, q, d, dst, src, k;
    float m, x, y, z;
    int32_t c, i;
    if (U32(U32(v, 0x13F4), 0x1920) == 0)
        m = F32(v, 0xBC) * F32(0x0060EDCCu, 0);
    else if (n > 0)
        m = (float)n * F32(v, 0xBC) * F32(0x0060EDCCu, 0);
    else
        m = 0.0f;
    q = U32(v, 0x204);
    F32(loc, 0) = F32(q, 0x30);
    F32(loc, 4) = F32(q, 0x34);
    F32(loc, 8) = F32(q, 0x38);
    x = F32(v, 0x1D0);
    y = F32(v, 0x1D4);
    z = F32(v, 0x1D8);
    U32(U32(v, 0x200), 0) = 0;
    t = 0x00739B78u + (int32_t)S8(v, 0x217) * 0x1CC;
    q = U32(v, 0x204) + 0x30;
    F32(loc, 0xC) = __builtin_sqrtf((x * x + y * y) + z * z) + m;
    U8(0x00478DF0u, 0) = 0;
    U8(v, 0x216) = (uint8_t)fn_001AD840(t, q);
    c = S8(v, 0x216);
    if (!(S32(t, 0x24) != S32(t, 0x2C) && c == S32(t, 0x24) % S32(t, 0xC))
        && c >= 0 && c < S32(t, 0xC)) {
        q = U32(t, 0x17C + c * 4);
        if (U32(q, 0) == 2 && q)
            fn_001B0310(U32(q, 0xA0), loc, 0x0011BFE0u, v);
    }
    if (U8(v, 0x1351)) {
        if (S32(U32(v, 0x200), 0) >= 0x5A) {
            U8(v, 0x1351) = 0;
        } else {
            for (i = 0; i < 6; i++) {
                d = U32(v, 0x200);
                dst = S32(d, 0) * 64 + U32(d, 4);
                src = v + 0x11D0 + i * 0x40;
                for (k = 0; k < 0x40; k += 0x10) {
                    uint32_t a = U32(src, k), b = U32(src, k + 4), e = U32(src, k + 8), f = U32(src, k + 12);
                    U32(dst, k) = a;
                    U32(dst, k + 4) = b;
                    U32(dst, k + 8) = e;
                    U32(dst, k + 12) = f;
                }
                d = U32(v, 0x200);
                U16(U32(d, 8) + S32(d, 0) * 2, 0) = 0;
                d = U32(v, 0x200);
                U8(U32(d, 8) + S32(d, 0) * 2, 0) = i < 2 ? 0x26 : 0x1A;
                d = U32(v, 0x200);
                U32(d, 0) = U32(d, 0) + 1;
            }
        }
    }
    xb_local_fin(sp);
}
