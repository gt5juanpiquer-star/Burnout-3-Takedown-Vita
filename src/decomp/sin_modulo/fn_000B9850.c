// @difftest args=eax:ptr ret=void
/* 0x000B9850 — da de alta un nodo (id de D_00557E14, que sube 6; lista D_00557E18) y reinicia
 * sus campos. Convención: nodo en EAX. */
/* NOMBRE: (sin nombre) — da de alta un nodo (id de D_00557E14, que sube 6; lista D_00557E18) y reinicia * sus campos. Convención: nodo en EAX. */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;

void fn_000B9850(uint32_t n)
{
    XB_COV(257);
    XB_SIN_ENT("fn_000B9850"); /* SINENT */
    int i;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 6;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    U32(n, 0x20) = 0;
    U32(n, 0x4C) = 0; U32(n, 0x50) = 0; U32(n, 0x54) = 0; U32(n, 0x58) = 0;
    U8(n, 0x65) = 0;
    U8(n, 0x67) = 1;
    U8(n, 0x66) = 1;
    for (i = 0; i < 5; i++) { U32(n, 0x24 + i * 4) = 0; U32(n, 0x38 + i * 4) = 0; }
}
