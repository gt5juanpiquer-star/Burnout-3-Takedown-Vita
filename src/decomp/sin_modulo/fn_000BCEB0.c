// @difftest args=eax:ptr ret=void
/* 0x000BCEB0 — da de alta un nodo (id de D_00557E14, que sube 4; lista D_00557E18) y reinicia su
 * estado (+0x25C = 9, +0x260 = −1, el resto a 0). Convención: nodo en EAX. */
/* NOMBRE: (sin nombre) — da de alta un nodo (id de D_00557E14, que sube 4; lista D_00557E18) y reinicia su * estado (+0x25C = 9, +0x260 = −1, el resto a 0). Convención: nodo en EAX. */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;

void fn_000BCEB0(uint32_t n)
{
    XB_COV(258);
    XB_SIN_ENT("fn_000BCEB0"); /* SINENT */
    int i;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 4;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    U32(n, 0x20C) = 0;
    U32(n, 0x25C) = 9;
    U32(n, 0x260) = 0xFFFFFFFFu;
    U32(n, 600) = 0; U32(n, 0x254) = 0; U32(n, 0x244) = 0; U32(n, 0x240) = 0; U32(n, 0x250) = 0;
    U32(n, 0x210) = 0;
    for (i = 0x218; i <= 0x22C; i += 4) U32(n, i) = 0;
}
