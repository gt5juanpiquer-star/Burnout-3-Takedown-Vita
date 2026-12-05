// @difftest args=esi:ptr,edx:u32,eax:u32,ecx:u32,s0:u8 ret=u8 campos=a0+0x4:ptr,a0+0x1C:idx4,a0+0x10:idx16 globales=D_004D56EC:ptr zonas=16 calls=fn_0004E310:eax,ecx,s0,s1,s2,s3,s4:pop|fn_001C6C10:eax,ecx,s0:pop:ptr|fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.8:lee3.8|fn_0005A840:s0:pop mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0
/* 0x0005A5F0 — crea un efecto de tipo 3 para el jugador t (variante de fn_0004FB90/fn_00050BB0):
 * lo prepara con fn_0004E310(t, 1, o, 3, 1, c, a), lo enlaza al jugador (+0x2C = D_0073B650 +
 * t·0x27E0) y guarda el modo m (+0x34); crea tres sprites de su bloque (+0x20..+0x28, fn_001C6C10
 * con la textura +8) y coloca el segundo (+0x24) con fn_000F6CE0: puntero de un global anidado
 * (D_004D56EC → +0xC → +0x1F74) en EAX, un vector (D_003B1A4C, D_003B1A44) en ECX, el sprite en la
 * pila junto con otro vector (0, D_00550178 − D_003892C8), dos veces la dirección 0x54FDF0, 27.0f,
 * 1.0f, 9 y FLT_MAX; inicializa el tercero (+0x28): posición ((sprite2[8] + sprite2[0] +
 * D_003A7D24) − D_0038A084, D_003B1B50 − D_003B23A0), escala (D_0038A084, D_00389B68), tamaño
 * D_00399A14 / ((D_0054F734 − D_0054F754)·D_003B1B88) · D_003B2454 y su y a 0, color de D_0054FDC0
 * (16 bytes) y +0x3C = 0x48640. Termina con fn_0005A840(o). Devuelve 1. Convención: o en ESI, t en
 * EDX, a en EAX, c en ECX, m en la pila (ret 4); devuelve AL. */
/* NOMBRE: (sin nombre) — | 0x003FDFA8 | FUN_0005A3F0 | 7 | top-right | */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint8_t fn_0005A5F0(uint32_t o, uint32_t t, uint32_t a, uint32_t c, uint8_t m)
{
    XB_COV(242);
    XB_SIN_ENT("fn_0005A5F0"); /* SINENT */
    uint32_t bl, k, s2, s3, g, p, sp, l;
    int32_t n;
    float denom, x;

    fn_0004E310(t, 1, o, 3, 1, c, a);

    bl = U32(o, 4) + (uint32_t)(int32_t)S8(o, 0x1C) * 0x70 + 0x14;
    n = S16(o, 0x10);
    U32(o, 0x2C) = t * 0x27E0 + 0x0073B650;
    U8(o, 0x34) = m;

    for (k = 0; k < 3; k++)
        U32(o, 0x20 + k * 4) = fn_001C6C10((uint32_t)n, bl, U32(o, 8));

    sp = xb_pila_sp;
    l = xb_local(0x10);
    F32(l, 0) = F32(0x003B1A4C, 0);
    F32(l, 4) = F32(0x003B1A44, 0);
    F32(l, 8) = 0.0f;
    F32(l, 0xC) = F32(0x00550178, 0) - F32(0x003892C8, 0);

    g = U32(0x004D56EC, 0);
    p = U32(g, 0xC);

    fn_000F6CE0(U32(p, 0x1F74), l, U32(o, 0x24), l + 8,
                0x0054FDF0u, 0x0054FDF0u, 0x41D80000u, 0x3F800000u, 9u, 0x7F7FFFFFu);
    xb_local_fin(sp);

    s2 = U32(o, 0x24);
    s3 = U32(o, 0x28);

    x = (F32(s2, 8) + F32(s2, 0) + F32(0x003A7D24, 0)) - F32(0x0038A084, 0);
    F32(s3, 0x24) = 0.0f;
    F32(s3, 0) = x;
    F32(s3, 4) = F32(0x003B1B50, 0) - F32(0x003B23A0, 0);
    F32(s3, 8) = F32(0x0038A084, 0);
    F32(s3, 0xC) = F32(0x00389B68, 0);

    denom = (F32(0x0054F734, 0) - F32(0x0054F754, 0)) * F32(0x003B1B88, 0);
    F32(s3, 0x20) = (F32(0x00399A14, 0) / denom) * F32(0x003B2454, 0);

    for (k = 0; k < 16; k += 4) U32(s3, 0x10 + k) = U32(0x0054FDC0, k);
    U32(s3, 0x3C) = 0x00048640;

    fn_0005A840(o);
    return 1;
}
