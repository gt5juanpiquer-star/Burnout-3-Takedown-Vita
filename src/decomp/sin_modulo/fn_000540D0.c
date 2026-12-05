// @difftest args=ebx:ptr,eax:u32,ecx:u32,s0:u32,s1:u8,s2:u8,s3:u8 ret=u8 campos=a0+0x4:ptr,a0+0x1C:idx4,a0+0x10:idx16 globales=D_004D56EC:ptr,D_004D6540:ptr zonas=16 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_001C6C10:eax,ecx,s0:pop:ptr|fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.8:lee3.8|fn_000544D0:s0:pop mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0,fn_000F6CE0.4:0 finitos=1 min=200
/* 0x000540D0 — crea un indicador del HUD (elemento de menú de tipo 4): lo prepara con
 * fn_0004E310(a, 1, o, 4, 1, c, e) (c = ECX y e = EAX de entrada, ocultos), ajusta la escala del
 * sprite +8 si el bloque +4 tiene modo 2 (+0x170), lo enlaza al jugador a (+0x30 = D_0073B650 +
 * a·0x27E0), guarda los tres bytes b, c2, d (+0x50..+0x52), crea cuatro sprites (+0x20..+0x2C,
 * fn_001C6C10), inicializa el texto (+0x42/+0x44/+0x48), dibuja con fn_000F6CE0, coloca el sprite
 * +0x20 (posición, escala, color de D_0054FDC0, +0x3C = 0x48640), llama a fn_000544D0(o), calcula
 * un rectángulo según d y dibuja de nuevo con un color interpolado entre D_0054FDE0 y D_0054FE10.
 * Convención: o en EBX, e en EAX, c en ECX, a, b, c2 y d en la pila (ret 0x10); devuelve AL = 1. */
/* NOMBRE: (sin nombre) — | **POS** | FUN_00053ED0 | 0x003FD4A0 | **1 top-left** | x −30 .. +95, y 0.5 .. 27.5 | s0 = 0, s1 = 19/29·H/W | || caps swapped, exactly as FUN_00051650 mirrors FUN_00053ED0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_000540D0(uint32_t o, uint32_t e, uint32_t c, uint32_t a, uint32_t b, uint32_t c2, uint32_t d)
{
    XB_COV(234);
    XB_SIN_ENT("fn_000540D0"); /* SINENT */
    uint32_t bl, n, q, sp, l, g, p, s, k;
    float v, scale, one, denom, q4, w, x, y, t, xa, xb;

    fn_0004E310(a, 1, o, 4, 1, c, e);

    if (U32(U32(o, 4), 0x170) == 2) {
        v = F32(0x003A59B8, 0);
        q = U32(o, 8);
        F32(q, 8) = v;
        F32(q, 0xC) = v;
    }

    bl = (uint32_t)(int32_t)S8(o, 0x1C) * 0x70 + U32(o, 4) + 0x14;
    n = (uint32_t)(int32_t)S16(o, 0x10);
    U32(o, 0x30) = a * 0x27E0 + 0x0073B650;
    F32(o, 0x3C) = 0.0f;
    U8(o, 0x50) = b;
    F32(o, 0x4C) = 0.0f;
    U8(o, 0x51) = c2;
    U8(o, 0x52) = d;

    for (k = 0; k < 4; k++)
        U32(o, 0x2C - k * 4) = fn_001C6C10(n, bl, U32(o, 8));

    U16(o, 0x44) = 0x2F;
    U16(o, 0x48) = 0;
    U16(o, 0x42) = 0;

    sp = xb_pila_sp;
    l = xb_local(0x40);
    F32(l, 0) = 0.0f;
    F32(l, 4) = F32(0x003B1A44, 0);
    F32(l, 8) = 0.0f;
    F32(l, 0xC) = F32(0x0054FE70, 0) - F32(0x003892C8, 0);

    g = U32(0x004D56EC, 0);
    p = U32(g, 0xC);
    fn_000F6CE0(U32(p, 0x1F48), l, U32(o, 0x24), l + 8,
                0x0054FDF0u, 0x0054FDF0u, U32(0x0054FEA0, 0), 0x3F800000u, 9u, 0x7F7FFFFFu);

    if (U8(o, 0x52) != 0) scale = F32(0x00389454, 0);
    else scale = F32(0x003B07B4, 0);

    denom = (F32(0x0054F734, 0) - F32(0x0054F754, 0)) * F32(0x003B1B88, 0);
    one = F32(0x00389B68, 0);
    q4 = F32(0x003A5954, 0) / denom;
    q4 = q4 / scale;
    w = scale * 0.0f;
    xa = F32(0x003A646C, 0) - w;
    xb = F32(0x003B1B50, 0) - F32(0x003B23A0, 0);
    s = U32(o, 0x20);
    F32(s, 0x20) = 0.0f;
    q4 = q4 * one;
    F32(s, 0x24) = q4;
    F32(s, 0) = xa;
    F32(s, 4) = xb;
    F32(s, 8) = scale;
    F32(s, 0xC) = one;
    for (k = 0; k < 16; k += 4) U32(s, 0x10 + k) = U32(0x0054FDC0, k);
    U32(s, 0x3C) = 0x00048640;

    fn_000544D0(o);

    s = U32(o, 0x2C);
    F32(l, 8) = 0.0f;
    if (U8(o, 0x52) != 0) {
        F32(l, 0xC) = 0.0f;
        x = F32(s, 8) + F32(s, 0);
        x = x + F32(0x003B1A4C, 0);
        F32(l, 0) = x;
        F32(l, 4) = F32(U32(o, 0x24), 4);
    } else {
        float m = F32(U32(0x004D6540, 0), 0x10);
        float c3 = F32(s, 0xC);
        x = F32(s, 8) + F32(s, 0);
        x = x + F32(0x003B1A4C, 0);
        c3 = c3 * m;
        y = c3 + F32(s, 4);
        p = U32(o, 0x24);
        F32(l, 0) = x;
        v = F32(p, 4);
        F32(p, 0) = x;
        F32(p, 4) = v;
        F32(l, 0xC) = m;
        F32(l, 4) = y;
    }

    t = F32(0x003B1AF0, 0);
    for (k = 0; k < 16; k += 4) {
        float A = F32(0x0054FDE0, k);
        float B = F32(0x0054FE10, k);
        F32(l, 0x10 + k) = (A - B) * t + B;
    }

    fn_000F6CE0(o + 0x44, l + 8, U32(o, 0x28), l, l + 0x10,
                0x0054FDE0u, U32(0x0054FEA8, 0), 0x3FC00000u, 1u, 0x7F7FFFFFu);
    xb_local_fin(sp);
    return 1;
}
