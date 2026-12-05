// @difftest args=eax:ptr,s0:ptr ret=u32
/* 0x00011570 — dst = -src para un vector de 4 floats (invierte el bit de signo).
 * Convención original: dst en EAX, src en la pila. */
/* NOMBRE: (sin nombre) — (`FUN_00011570` negate), kinds 3/4 scale by √2 (0x003A34B8), kind 4 || (normalised in place by `FUN_001888F0`/`FUN_00011570`), y = −sin(round */
#include "decomp/decomp.h"

uint32_t fn_00011570(uint32_t dst, uint32_t src)
{
    XB_COV(11);
    XB_SIN_ENT("fn_00011570"); /* SINENT */
    uint32_t y = U32(src, 0x4), z = U32(src, 0x8), w = U32(src, 0xC);
    U32(dst, 0x0) = U32(src, 0x0) ^ 0x80000000u;
    U32(dst, 0x4) = y ^ 0x80000000u;
    U32(dst, 0x8) = z ^ 0x80000000u;
    U32(dst, 0xC) = w ^ 0x80000000u;
    return dst;
}

