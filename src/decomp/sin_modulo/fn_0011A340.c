// @difftest args=esi:ptr ret=void calls=fn_00109640:s0:pop
/* 0x0011A340 — inicializa un rival de la IA: estado base (+0x215 = 0, +0x204 = 0, lista de
 * rutas D_005A3E50 con sus dos búferes, fn_00109640), modo 6, +0x220 = 0, +0x224 = D_003B1A80;
 * borra su pila de decisiones (+0x230, 0x330 bytes), el bloque +0x560 y la tabla +0x570 (0x210
 * bytes), cuyos cinco punteros apuntan a sus propios trozos (+0x1C, +0x40, +0x100, +0x180,
 * +0x1A4); deja la pila vacía (−1, con sus punteros +0x10 y +0x310) como actual (+0x200).
 * Convención: rival en ESI. */
/* NOMBRE: (sin nombre) — access in the image — the only writers are `FUN_00119F40`, `FUN_0011A020` and || seed the pool the way `FUN_00119F40` does (@0x00119F83 `+0x220 = 0`, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0011A340(uint32_t o)
{
    XB_COV(417);
    XB_SIN_ENT("fn_0011A340"); /* SINENT */
    uint32_t p = o + 0x230, t = o + 0x570;
    int k;
    U8(o, 0x215) = 0;
    U32(o, 0x204) = 0;
    U32(o, 0x200) = 0x005A3E50;
    U32(0x005A3E50, 0) = 0;
    U32(0x005A3E54, 0) = 0x005A3E60;
    U32(0x005A3E58, 0) = 0x005A5660;
    fn_00109640(o);
    U32(o, 0x220) = 0;
    U8(o, 0x215) = 6;
    U32(o, 0x224) = U32(0x003B1A80, 0);
    for (k = 0; k < 0xCC * 4; k += 4) U32(p, k) = 0;
    for (k = 0; k < 0x10; k += 4) U32(o, 0x560 + k) = 0;
    for (k = 0; k < 0x84 * 4; k += 4) U32(t, k) = 0;
    U32(t, 4) = t + 0x40;
    U32(t, 0) = t + 0x1C;
    U32(t, 8) = t + 0x100;
    U32(t, 0xC) = t + 0x180;
    U32(t, 0x10) = t + 0x1A4;
    U32(p, 0) = 0;
    U32(p, 4) = p + 0x10;
    U32(p, 8) = p + 0x310;
    U32(p, 0) = 0xFFFFFFFFu;
    U32(o, 0x200) = p;
}
