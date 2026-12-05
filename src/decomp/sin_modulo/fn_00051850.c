// @difftest args=edx:u32,eax:u32,ecx:u32,s0:ptr,s1:u8 ret=u8 campos=a3+0x4:ptr,a3+0x8:ptr,a3+0x1C:idx4,a3+0x10:idx16 globales=D_004D56EC:ptr,D_004D5730:vobj zonas=16 virtuales=t0 minv=100 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_001C6C10:eax,ecx,s0:pop:ptr|fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.8:lee3.8|fn_00051B70:s0:pop mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0 finitos=1 min=200
/* 0x00051850 — crea un elemento de menú de tipo 4 para el jugador t: lo prepara con
 * fn_0004E310(t, 1, o, 4, 1, c, a); si el modo del menú (+4 → +0x170) es 2 pone +8/+0xC del
 * sprite base a D_003A59B8; enlaza el jugador (+0x30 = D_0073B650 + t·0x27E0), +0x3C = 0, guarda
 * el modo m (+0x52); crea cuatro sprites (+0x2C, +0x28, +0x24, +0x20, fn_001C6C10 con la textura
 * +8); calcula el carácter +0x4A = método +0x18 de D_004D5730 + 0x30, +0x48 = 0x2F, +0x4C = +0x50 = 0;
 * coloca el sprite +0x24 con fn_000F6CE0 y llama a fn_00051B70(o). Si m != 0 recoloca el sprite
 * +0x24; inicializa el sprite +0x20 (posición, escala, tamaño, color de D_0054FDC0, +0x3C =
 * 0x48640). Devuelve 1. Convención: t en EDX, a en EAX, c en ECX, o y m en la pila (ret 8); AL. */
/* NOMBRE: (sin nombre) — | **LAP** | FUN_00051650 | 0x003FD4F8 | **7 top-right** | x −95 .. +30, same y | s0 = 38/29·H/W, s1 = 0 | || caps swapped, exactly as FUN_00051650 mirrors FUN_00053ED0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_vm18_t)(uint32_t);

uint8_t fn_00051850(uint32_t t, uint32_t a, uint32_t c, uint32_t o, uint8_t m)
{
    XB_COV(215);
    XB_SIN_ENT("fn_00051850"); /* SINENT */
    uint32_t bl, n, k, obj, g, p, sp, l, s, s2;
    float v, x, y, denom, d0, d1;

    fn_0004E310(t, 1, o, 4, 1, c, a);

    if (U32(U32(o, 4), 0x170) == 2) {
        float f = F32(0x003A59B8, 0);
        uint32_t q = U32(o, 8);
        F32(q, 8) = f;
        F32(q, 0xC) = f;
    }

    bl = U32(o, 4) + (uint32_t)(int32_t)S8(o, 0x1C) * 0x70 + 0x14;
    n = (uint32_t)(int32_t)S16(o, 0x10);
    U32(o, 0x30) = t * 0x27E0 + 0x0073B650;
    F32(o, 0x3C) = 0.0f;
    U8(o, 0x52) = m;

    for (k = 0; k < 4; k++)
        U32(o, 0x2C - k * 4) = fn_001C6C10(n, bl, U32(o, 8));

    obj = U32(0x004D5730, 0);
    U16(o, 0x4A) = (uint16_t)(XFNV(fn_vm18_t, U32(U32(obj, 0), 0x18))(obj) + 0x30);
    U16(o, 0x48) = 0x2F;
    U16(o, 0x4C) = 0;
    U16(o, 0x50) = 0;

    g = U32(0x004D56EC, 0);
    p = U32(g, 0xC);

    sp = xb_pila_sp;
    l = xb_local(0x10);
    F32(l, 0) = F32(0x003B1A4C, 0);
    F32(l, 4) = F32(0x003B1A44, 0);
    F32(l, 8) = 0.0f;
    F32(l, 0xC) = F32(0x0054FC14, 0) - F32(0x003892C8, 0);

    fn_000F6CE0(U32(p, 0x1F4C), l, U32(o, 0x24), l + 8,
                0x0054FDF0u, 0x0054FDF0u, U32(0x0054FC44, 0), 0x3F800000u, 9u, 0x7F7FFFFFu);
    xb_local_fin(sp);

    fn_00051B70(o);

    v = 0.0f;
    if (U8(o, 0x52) != 0) {
        s2 = U32(o, 0x24);
        x = F32(U32(o, 0x2C), 0);
        d0 = F32(s2, 8);
        x = x - F32(0x003B1A48, 0);
        y = F32(0x0054FC14, 0) - F32(0x003892C8, 0);
        d1 = F32(s2, 0xC) * F32(0x003B1A44, 0);
        x = x - d0;
        y = y - d1;
        F32(s2, 0) = x;
        F32(s2, 4) = y;
        v = F32(0x00389454, 0);
    }
    if (U8(o, 0x52) == 0)
        v = F32(0x003B07B4, 0);

    s = U32(o, 0x20);
    F32(s, 0x24) = 0.0f;
    denom = (F32(0x0054F734, 0) - F32(0x0054F754, 0)) * F32(0x003B1B88, 0);
    x = F32(0x00399A14, 0) / denom;
    x = x / v;
    y = F32(0x00389B68, 0);
    F32(s, 0x20) = x * y;
    F32(s, 0) = F32(0x003A7D24, 0) - v;
    F32(s, 4) = F32(0x003B1B50, 0) - F32(0x003B23A0, 0);
    F32(s, 8) = v;
    F32(s, 0xC) = y;
    for (k = 0; k < 16; k += 4) U32(s, 0x10 + k) = U32(0x0054FDC0, k);
    U32(s, 0x3C) = 0x00048640;
    return 1;
}
