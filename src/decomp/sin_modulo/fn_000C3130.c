// @difftest args=eax:ptr ret=void
/* 0x000C3130 — da de alta un nodo (id de D_00557E14, lista D_00557E18, como 0x000E3130) y
 * reinicia sus dos canales. Convención: nodo en EAX. */
/* NOMBRE: (sin nombre) — da de alta un nodo (id de D_00557E14, lista D_00557E18, como 0x000E3130) y * reinicia sus dos canales. Convención: nodo en EAX. */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;

void fn_000C3130(uint32_t n)
{
    XB_COV(264);
    XB_SIN_ENT("fn_000C3130"); /* SINENT */
    int i;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 2;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    U32(n, 0xC) = 0;
    U8(n, 0x250) = 0;
    for (i = 0; i < 2; i++) {
        U32(n, 0x18 + i * 4) = 0;
        U32(n, 0x10 + i * 4) = 0;
        U16(n, 0x50 + i * 0x100) = 0;
    }
}
