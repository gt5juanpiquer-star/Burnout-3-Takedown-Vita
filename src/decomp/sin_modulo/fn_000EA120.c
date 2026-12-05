// @difftest args=eax:ptr ret=void
/* 0x000EA120 — da de alta un nodo (id de D_00557E14, que sube 2; lista D_00557E18) y pone a 0
 * sus campos. Convención: nodo en EAX. */
/* NOMBRE: (sin nombre) — da de alta un nodo (id de D_00557E14, que sube 2; lista D_00557E18) y pone a 0 * sus campos. Convención: nodo en EAX. */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;

void fn_000EA120(uint32_t n)
{
    XB_COV(279);
    XB_SIN_ENT("fn_000EA120"); /* SINENT */
    int i;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 2;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    U32(n, 0x60) = 0;
    for (i = 0xCC; i <= 0xFC; i += 4) U32(n, i) = 0;
    U32(n, 0x58) = 0;
}
