// @difftest args=eax:ptr ret=u8
/* 0x0010C920 — ¿el byte *p vale 0, 1 o 2? Convención original: p en EAX; retorno en AL. */
/* NOMBRE: (sin nombre) — `FUN_0010C550` returns "is a car" for types **0, 1, 2**. || (`FUN_0010C550`), stores **the already-crashed car's racecar** into `+0x0C` */
#include "decomp/decomp.h"

uint8_t fn_0010C920(uint32_t p)
{
    XB_COV(370);
    XB_SIN_ENT("fn_0010C920"); /* SINENT */
    uint8_t c = U8(p, 0);
    return c == 0 || c == 1 || c == 2;
}
