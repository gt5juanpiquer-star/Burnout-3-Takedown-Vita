// @difftest args=ebx:ptr,s0:idx8,eax:u32,ecx:u32 ret=u8 campos=a0+0x4:ptr,a0+0x8:ptr,a0+0x1C:idx4,a0+0x10:idx16 globales=D_004D56EC:ptr,D_004D6540:ptr zonas=16 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_001C6C10:eax,ecx,s0:pop:ptr|fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.8:lee3.8:lee4.16:lee5.16 mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0,fn_000F6CE0.4:0,fn_000F6CE0.5:0
/* 0x00059A50 — crea un efecto de menú de tipo 3 (variante de fn_0005A5F0): lo prepara con
 * fn_0004E310(t, 1, o, 3, 1, c, a); si el bloque (+4)[+0x170] vale 2 pone la escala (+8)[+8..+0xC]
 * a D_003A59B8; enlaza el jugador (+0x2C = D_00668240 + t·0x4AD0 si t < D_00732340, si no 0);
 * crea tres sprites (+0x20..+0x28, fn_001C6C10); inicializa el tercero (+0x28) con tamaños
 * derivados de 1/((D_0054F734 − D_0054F754)·D_003B1B88) y llama dos veces a fn_000F6CE0, con un
 * color mezclado por interpolación entre 0x54FDE0 y 0x54FE10 (factores D_003B1AF0 y D_003A59B8),
 * para colocar los sprites +0x24 y +0x20. Termina con +0x30 = 0x30, +0x32 = 0, posición +0x40 y
 * +0x48 = 0. Devuelve 1. Convención: o en EBX, t en la pila (ret 4), a en EAX, c en ECX; devuelve AL. */
/* NOMBRE: (sin nombre) — | 0x003FDD48 | FUN_00059850 | 5 | bottom-right (speed cluster region) | || | 0x003FEE98 | FUN_00059850 | 5 | bottom-right (player 2) | */
#include "decomp/decomp.h"
#include "decomp/parches.h"
#include "decomp/protos.h"

uint8_t fn_00059A50(uint32_t o, uint32_t t, uint32_t a, uint32_t c)
{
    XB_COV(239);
    XB_SIN_ENT("fn_00059A50"); /* SINENT */
    uint32_t bl, k, s, c2, gv, sp, l, e2, c1, p;
    int32_t n;
    float r, x3, x1, x2, x5, x0, v, x2b;

    fn_0004E310(t, 1, o, 3, 1, c, a);

    if (U32(U32(o, 4), 0x170) == 2) {
        float f = F32(0x003A59B8, 0);
        uint32_t e = U32(o, 8);
        F32(e, 8) = f;
        F32(e, 0xC) = f;
    }

    bl = (uint32_t)(int32_t)S8(o, 0x1C) * 0x70 + U32(o, 4) + 0x14;
    n = S16(o, 0x10);
    if ((int32_t)t < S32(0x00732340, 0))
        p = t * 0x4AD0u + 0x00668240u;
    else
        p = 0;
    U32(o, 0x2C) = p;

    for (k = 0; k < 3; k++)
        U32(o, 0x20 + k * 4) = fn_001C6C10((uint32_t)n, bl, U32(o, 8));

    s = xb_pu32(26, U32(0x0045BD7C, 0))/*PARCHE*/;
    if (s == 0 || s == 1)
        gv = U32(U32(U32(0x004D56EC, 0), 0xC), 0x1F0C);
    else
        gv = U32(U32(U32(0x004D56EC, 0), 0xC), 0x1F08);

    c2 = U32(o, 0x28);
    x3 = (F32(0x0054F734, 0) - F32(0x0054F754, 0)) * F32(0x003B1B88, 0);
    x2 = F32(0x0055008C, 0);
    x1 = F32(0x00389DE4, 0);
    r = F32(0x003B1A4C, 0) / x3;
    x3 = F32(0x003B245C, 0);
    x5 = r;
    x0 = r * F32(0x003A5954, 0);
    x5 = x5 * F32(0x00399A14, 0);
    x0 = x0 * x2;
    x0 = x0 * x3;
    F32(c2, 0x24) = x0;
    x5 = x5 * x2;
    x5 = x5 * x3;
    F32(c2, 0x20) = x5;
    F32(c2, 0) = 0.0f - x1;
    F32(c2, 4) = 0.0f - x2;
    F32(c2, 8) = x1;
    F32(c2, 0xC) = x2;
    for (k = 0; k < 16; k += 4) U32(c2, 0x10 + k) = U32(0x0054FDC0, k);
    U32(c2, 0x3C) = 0x00048640;

    x2b = x2 * F32(0x003B20EC, 0);

    sp = xb_pila_sp;
    l = xb_local(0x50);

    /* primera llamada: V = l, B = l + 0x10 (color interpolado) */
    v = F32(0x003B1AF0, 0);
    for (k = 0; k < 16; k += 4)
        F32(l, 0x10 + k) = (F32(0x0054FDE0, k) - F32(0x0054FE10, k)) * v + F32(0x0054FE10, k);
    F32(l, 0) = F32(0x003B1A4C, 0);
    F32(l, 4) = F32(U32(0x004D6540, 0), 0x10);
    F32(l, 8) = F32(0x003B2458, 0);
    F32(l, 0xC) = x2b;
    fn_000F6CE0(gv, l, U32(o, 0x24), l + 8, l + 0x10,
                0x0054FDE0u, U32(0x0055009C, 0), 0x3FA00000u, 0x11u, 0x7F7FFFFFu);

    U16(o, 0x30) = 0x30;
    e2 = U32(o, 0x24);
    U16(o, 0x32) = 0;
    x0 = F32(U32(0x004D6540, 0), 0x10) * F32(0x0055009C, 0) + F32(e2, 4);
    x1 = F32(e2, 0) - F32(0x003B1BE4, 0);
    c1 = o + 0x40;
    F32(c1, 4) = x0;
    F32(c1, 0) = x1;

    /* segunda llamada: V2 = l + 0x20, B2 = l + 0x30 */
    v = F32(0x003A59B8, 0);
    for (k = 0; k < 16; k += 4)
        F32(l, 0x30 + k) = (F32(0x0054FDE0, k) - F32(0x0054FE10, k)) * v + F32(0x0054FE10, k);
    F32(l, 0x20) = F32(0x003B1A4C, 0);
    F32(l, 0x24) = F32(U32(0x004D6540, 0), 0x10);
    fn_000F6CE0(o + 0x30, l + 0x20, U32(o, 0x20), c1, 0x0054FE10u,
                l + 0x30, 0x42400000u, 0x3FC00000u, 0x31u, 0x7F7FFFFFu);
    xb_local_fin(sp);

    F32(o, 0x48) = 0.0f;
    return 1;
}
