// @difftest args=ecx:ptr,s0:u8 ret=void campos=a0+0x28:ptr globales=D_004D56EC:ptr calls=fn_000F6CE0:eax,ecx,s0,s1,s2,s3,s4,s5,s6,s7:pop:lee1.8:lee3.8:lee4.16:lee5.16 mascara=fn_000F6CE0.1:0,fn_000F6CE0.3:0,fn_000F6CE0.4:0,fn_000F6CE0.5:0
/* 0x0004F720 — dibuja el texto de un elemento del HUD (+0x20) con la fuente del juego
 * (D_004D56EC → +0xC, entrada 0x8A4 o 0x8A5 según 'destacado'): color = interpolación entre
 * D_0054FE10 y D_0054FDE0 por D_003A59B8, color secundario D_0054FE10, escala (27, 1,25), posición
 * x = (+0x28 → +8) + (+0x28 → +0) + D_003B1A54, y = D_003B1CE0, origen (0, D_003B1AAC), sin límite
 * de ancho (FLT_MAX) y alineado (1); fn_000F6CE0 recibe todo por punteros a locales de la pila.
 * Convención: elemento en ECX, 'destacado' en la pila (ret 4). */
/* NOMBRE: (sin nombre) — dibuja el texto de un elemento del HUD (+0x20) con la fuente del juego * (D_004D56EC → +0xC, entrada 0x8A4 o 0x8A5 según 'destacado'): color = interpolación entre * D_0054FE10 y D_0054FDE0 por D_003A59B8, color secundario D_0054FE10, escala */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0004F720(uint32_t o, uint8_t destacado)
{
    XB_COV(208);
    XB_SIN_ENT("fn_0004F720"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x40);   /* l = B + 8 del original */
    uint32_t p = U32(o, 0x28), f;
    float x = (F32(p, 8) + F32(p, 0)) + F32(0x003B1A54, 0), k = F32(0x003A59B8, 0);
    int j;
    for (j = 0; j < 16; j += 4) U32(l, 0x30 + j) = U32(0x0054FE10, j);          /* V0 */
    for (j = 0; j < 16; j += 4)                                                   /* V1 */
        F32(l, 0x10 + j) = (F32(0x0054FDE0, j) - F32(0x0054FE10, j)) * k + F32(0x0054FE10, j);
    f = U32(U32(0x004D56EC, 0), 0xC);
    F32(l, 0x00) = 0.0f;
    F32(l, 0x04) = F32(0x003B1AAC, 0);
    F32(l, 0x08) = x;
    F32(l, 0x0C) = F32(0x003B1CE0, 0);
    fn_000F6CE0(U32(f, (0x8A4u + (destacado != 0)) * 4), l, U32(o, 0x20), l + 0x08, l + 0x30, l + 0x10,
                0x41D80000u, 0x3FA00000u, 1, 0x7F7FFFFFu);
    xb_local_fin(sp);
}
