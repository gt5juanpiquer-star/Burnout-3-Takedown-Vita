// @difftest args=esi:ptr,edx:idx4,eax:u32,ecx:u32,s0:u8,s1:u8 ret=u8 campos=a0+0x4:ptr,a0+0x10:idx8 globales=D_0038925C:idx16,D_00389260:idx16,D_00389264:idx16 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_001C6C10:eax,ecx,s0:pop:ptr|fn_000522D0:s0,xmm0:pop cases=6000 min=100
/* 0x00051E70 — arranca el cronómetro del HUD (elemento de menú): lo prepara con fn_0004E310(t, 2, o,
 * 5, 0, c, a), guarda su tabla (+0x34 = 0x73B650 + t·0x27E0), los bytes s0 (+0xCC) y s1 (+0xCD) y
 * D_003B1B50 en +0xD0, y reserva sus voces con fn_001C6C10 (+0x20, +0x24 con el id +0x10; si
 * s0 != 0 también +0x28, +0x2C y +0x30 con id+1). Rellena posiciones/escala/color de los sprites
 * (+0x30 y +0x24), copia tres valores de la tabla 0x460CB0 indexados por 0x38925C.. (+0xC0), y
 * según el valor de (+0x34 → +0x2C8) llama a fn_000522D0 con el tiempo tal cual o descompuesto.
 * Devuelve 1. Convención: o en ESI, t en EDX, a en EAX, c en ECX, s0 y s1 en la pila (ret 8); AL. */
/* NOMBRE: (sin nombre) — arranca el cronómetro del HUD (elemento de menú): lo prepara con fn_0004E310(t, 2, o, * 5, 0, c, a), guarda su tabla (+0x34 = 0x73B650 + t·0x27E0), los bytes s0 (+0xCC) y s1 (+0xCD) y * D_003B1B50 en +0xD0, y reserva sus voces con fn_001C6C */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00051E70(uint32_t o, uint32_t t, uint32_t a, uint32_t c, uint8_t s0, uint8_t s1)
{
    XB_COV(217);
    XB_SIN_ENT("fn_00051E70"); /* SINENT */
    uint32_t b, id, id1, r, p, q, e;
    float x0, x5, x3, x1, x4, x, k3, k4, f2, m, m2, tmp;
    float v7, d0, w;
    int32_t ia, ib, ic;
    uint32_t w0, w1, w2, w3;

    fn_0004E310(t, 2, o, 5, 0, c, a);
    b = (uint32_t)S8(o, 0x1C) * 0x70 + U32(o, 4) + 0x14;
    id = (uint32_t)(int32_t)S16(o, 0x10);
    id1 = id + 1;
    U8(o, 0xCD) = s1;
    U32(o, 0x34) = t * 0x27E0u + 0x0073B650u;
    U8(o, 0xCC) = s0;
    F32(o, 0xD0) = F32(0x003B1B50, 0);
    U32(o, 0x20) = fn_001C6C10(id, b, U32(o, 8));
    U32(o, 0x24) = fn_001C6C10(id, b, U32(o, 8));
    x0 = F32(0x0054F734, 0);
    x5 = F32(0x0054F754, 0);
    x3 = 0.0f;
    x1 = F32(0x003A5954, 0);
    x4 = F32(0x003A646C, 0);
    if (U8(o, 0xCC) != 0) {
        U32(o, 0x28) = fn_001C6C10(id1, b, U32(o, 8));
        U32(o, 0x2C) = fn_001C6C10(id1, b, U32(o, 8));
        r = fn_001C6C10(id1, b, U32(o, 8));
        tmp = x0 - x5;
        tmp = tmp * F32(0x003B1B88, 0);
        d0 = F32(o, 0xD0);
        v7 = x1 / tmp;
        v7 = v7 * F32(0x003B246C, 0);
        U32(o, 0x30) = r;
        F32(r, 0x20) = x3;
        F32(r, 0x24) = v7;
        w = d0 - F32(0x003B23A0, 0);
        F32(r, 4) = w;
        F32(r, 0) = x4 - x3;
        F32(r, 8) = F32(0x003A2CEC, 0);
        F32(r, 0xC) = F32(0x00389B68, 0);
        w0 = U32(0x0054FDC0, 0); w1 = U32(0x0054FDC0, 4);
        w2 = U32(0x0054FDC0, 8); w3 = U32(0x0054FDC0, 12);
        U32(r, 0x10) = w0; U32(r, 0x14) = w1; U32(r, 0x18) = w2; U32(r, 0x1C) = w3;
        U32(r, 0x3C) = 0x48640;
        F32(o, 0xD0) = F32(o, 0xD0) + F32(0x003B21E4, 0);
    } else {
        U32(o, 0x28) = 0;
        U32(o, 0x2C) = 0;
        U32(o, 0x30) = 0;
    }
    p = 0x0038925C;
    q = o + 0xC0;
    do {
        e = U32(p, 0);
        U32(q, 0) = U32(0x00460CB0u + e * 4u, 0);
        p += 4;
        q += 4;
    } while ((int32_t)p < (int32_t)0x00389268);
    r = U32(o, 0x24);
    tmp = x0 - x5;
    tmp = tmp * F32(0x003B1B88, 0);
    x1 = x1 / tmp;
    x1 = x1 * F32(0x003B246C, 0);
    d0 = F32(o, 0xD0);
    F32(r, 0x20) = x3;
    F32(r, 0x24) = x1;
    F32(r, 0) = x4 - x3;
    F32(r, 4) = d0 - F32(0x003B23A0, 0);
    F32(r, 8) = F32(0x003A2CEC, 0);
    F32(r, 0xC) = F32(0x00389B68, 0);
    w0 = U32(0x0054FDC0, 0); w1 = U32(0x0054FDC0, 4);
    w2 = U32(0x0054FDC0, 8); w3 = U32(0x0054FDC0, 12);
    U32(r, 0x10) = w0; U32(r, 0x14) = w1; U32(r, 0x18) = w2; U32(r, 0x1C) = w3;
    U32(r, 0x3C) = 0x48640;

    x = F32(U32(o, 0x34), 0x2C8);
    if (x == F32(0x003B1AEC, 0) || x == 0.0f) {
        fn_000522D0(o, x);
        return 1;
    }
    k3 = F32(0x003B1BF8, 0);
    k4 = F32(0x003B1BA8, 0);
    ia = x86_cvtt(x * k3);
    f2 = (float)ia;
    f2 = f2 * k4;
    m = x - f2;
    ib = x86_cvtt(m);
    f2 = (float)ib;
    m2 = m - f2;
    m2 = m2 * F32(0x003A2CE8, 0);
    ic = x86_cvtt(m2);
    ic = ic % 100;
    tmp = (float)ic;
    tmp = tmp * F32(0x003A8298, 0);
    ia = x86_cvtt(x * k3);
    x1 = (float)ia;
    x1 = x1 * k4;
    x1 = x1 + f2;
    tmp = tmp + x1;
    fn_000522D0(o, tmp);
    return 1;
}
