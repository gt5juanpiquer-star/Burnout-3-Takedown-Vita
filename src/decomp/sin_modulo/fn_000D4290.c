// @difftest args=eax:ptr ret=void
/* 0x000D4290 — da de alta un nodo (id de D_00557E14, que sube 1; lista D_00557E18) y pone a 0 sus
 * dos tablas de 11 dwords (+0x1C y +0x48) y los dwords +0x74..+0xA0. Convención: nodo en EAX. */
/* NOMBRE: (sin nombre) — da de alta un nodo (id de D_00557E14, que sube 1; lista D_00557E18) y pone a 0 sus * dos tablas de 11 dwords (+0x1C y +0x48) y los dwords +0x74..+0xA0. Convención: nodo en EAX. */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;

void fn_000D4290(uint32_t n)
{
    XB_COV(272);
    XB_SIN_ENT("fn_000D4290"); /* SINENT */
    int i;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 1;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    for (i = 0; i < 0xB; i++) { U32(n, 0x1C + i * 4) = 0; U32(n, 0x48 + i * 4) = 0; }
    for (i = 0x74; i <= 0xA0; i += 4) U32(n, i) = 0;
}
