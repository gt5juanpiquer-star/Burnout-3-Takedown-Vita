// @difftest args=eax:ptr ret=void
/* 0x000F11F0 — da de alta un nodo (id de D_00557E14, que sube 4; lista D_00557E18), pone a 0
 * los dwords +0x14..+0x58 y +0xC4 = D_003B1A80. Convención: nodo en EAX. */
/* NOMBRE: (sin nombre) — da de alta un nodo (id de D_00557E14, que sube 4; lista D_00557E18), pone a 0 * los dwords +0x14..+0x58 y +0xC4 = D_003B1A80. Convención: nodo en EAX. */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;
extern const uint32_t D_003B1A80;

void fn_000F11F0(uint32_t n)
{
    XB_COV(281);
    XB_SIN_ENT("fn_000F11F0"); /* SINENT */
    int i;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 4;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    for (i = 0x14; i <= 0x58; i += 4) U32(n, i) = 0;
    U32(n, 0xC4) = D_003B1A80;
}
