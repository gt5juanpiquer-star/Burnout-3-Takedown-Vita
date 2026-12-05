// @difftest args=eax:ptr ret=u32
/* 0x0010FF50 — 1 si el byte *p vale 0, 1, 2 o 4. p en EAX. */
/* NOMBRE: (sin nombre) — 1 si el byte *p vale 0, 1, 2 o 4. p en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0010FF50(uint32_t p)
{
    XB_COV(387);
    XB_SIN_ENT("fn_0010FF50"); /* SINENT */
    uint8_t c = U8(p, 0);
    return c == 0 || c == 1 || c == 2 || c == 4;
}
