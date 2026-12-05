// @difftest args=esi:ptr,edx:u32,eax:u32,ecx:u32,s0:u8 ret=u8 campos=a0+0x4:ptr,a0+0x1C:idx4,a0+0x10:idx16 globales=D_004D56EC:ptr zonas=16 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_001C6C10:eax,ecx,s0:pop:ptr|fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.8:lee3.8|fn_0005A210:s0:pop mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0
/* 0x00059F20 — crea un elemento de menú de tipo 5 para el jugador t: lo prepara con
 * fn_0004E310(t, 2, o, 5, 1, c, a), enlaza el jugador (+0x34 = D_0073B650 + t·0x27E0), guarda el
 * modo m (+0x95), pone +0x94 = 0, +0x40 = 0 y +0x3C = 0; crea sprites (+0x20, +0x24, +0x28/+0x2C
 * según +0x94, +0x30) con fn_001C6C10, inicializa el sprite +0x30 (posición, escala, tamaño, color de
 * D_0054FDC0, +0x3C = 0x48640), coloca el sprite +0x20 con fn_000F6CE0 y termina con fn_0005A210(o).
 * Devuelve 1. Convención: o en ESI, t en EDX, a en EAX, c en ECX, m en la pila (ret 4); AL. */
/* NOMBRE: (sin nombre) — crea un elemento de menú de tipo 5 para el jugador t: lo prepara con * fn_0004E310(t, 2, o, 5, 1, c, a), enlaza el jugador (+0x34 = D_0073B650 + t·0x27E0), guarda el * modo m (+0x95), pone +0x94 = 0, +0x40 = 0 y +0x3C = 0; crea sprites (+0x */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_00059F20(uint32_t o, uint32_t t, uint32_t a, uint32_t c, uint8_t m)
{
    XB_COV(240);
    XB_SIN_ENT("fn_00059F20"); /* SINENT */
    uint32_t bl, s, sp, l, g, p, k, r;
    int32_t n;
    float v, x, y, prod, q, denom, vv;

    fn_0004E310(t, 2, o, 5, 1, c, a);

    if (U32(U32(o, 4), 0x170) == 2) {
        vv = F32(0x003A59B8, 0);
        r = U32(o, 8);
        F32(r, 8) = vv;
        F32(r, 0xC) = vv;
    }

    bl = (uint32_t)(int32_t)S8(o, 0x1C) * 0x70 + U32(o, 4) + 0x14;
    n = S16(o, 0x10);
    F32(o, 0x40) = 0.0f;
    U32(o, 0x34) = t * 0x27E0 + 0x0073B650;
    U8(o, 0x94) = 0;
    U8(o, 0x95) = m;
    U32(o, 0x3C) = 0;

    U32(o, 0x20) = fn_001C6C10((uint32_t)n, bl, U32(o, 8));
    U32(o, 0x24) = fn_001C6C10((uint32_t)n, bl, U32(o, 8));
    if ((uint8_t)U8(o, 0x94) != 0) {
        U32(o, 0x28) = fn_001C6C10((uint32_t)n + 1, bl, U32(o, 8));
        s = fn_001C6C10((uint32_t)n + 1, bl, U32(o, 8));
    } else {
        s = 0;
        U32(o, 0x28) = 0;
    }
    U32(o, 0x2C) = s;
    s = fn_001C6C10((uint32_t)n, bl, U32(o, 8));
    U32(o, 0x30) = s;

    if (U8(0x004D653F, 0) != 0) {
        v = F32(0x0035C2BC, 0);
        k = 0x7E6;
    } else {
        v = F32(0x00389EE8, 0);
        k = 0x7E5;
    }
    denom = (F32(0x0054F734, 0) - F32(0x0054F754, 0)) * F32(0x003B1B88, 0);
    q = F32(0x003A5954, 0);
    F32(s, 0x20) = 0.0f;
    q = q / denom;
    q = q / v;
    prod = v * 0.0f;
    x = F32(0x003A646C, 0) - prod;
    y = F32(0x003B1B50, 0) - F32(0x003B23A0, 0);
    q = q * F32(0x00389B68, 0);
    F32(s, 0x24) = q;
    F32(s, 0) = x;
    F32(s, 4) = y;
    F32(s, 8) = v;
    F32(s, 0xC) = F32(0x00389B68, 0);
    for (r = 0; r < 16; r += 4) U32(s, 0x10 + r) = U32(0x0054FDC0, r);
    U32(s, 0x3C) = 0x00048640;

    g = U32(0x004D56EC, 0);
    p = U32(g, 0xC);

    sp = xb_pila_sp;
    l = xb_local(0x10);
    F32(l, 0) = 0.0f;
    F32(l, 4) = F32(0x003B1A44, 0);
    F32(l, 8) = 0.0f;
    F32(l, 0xC) = F32(0x005500B8, 0) - F32(0x003892C8, 0);

    fn_000F6CE0(U32(p, k * 4), l, U32(o, 0x20), l + 8,
                0x0054FDF0u, 0x0054FDF0u, U32(0x00550120, 0), 0x3F800000u, 9u, 0x7F7FFFFFu);
    xb_local_fin(sp);

    fn_0005A210(o);
    return 1;
}
