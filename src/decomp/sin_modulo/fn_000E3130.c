// @difftest args=eax:ptr ret=void
/* 0x000E3130 — da de alta un nodo: +0xA/+0xB = 0, id (+8) del contador D_00557E14 (sube 2),
 * lo encadena por +4 a la lista D_00557E18 y pone a cero sus n (+0x58) dwords de +0x14.
 * Convención: nodo en EAX. */
/* NOMBRE: (sin nombre) — da de alta un nodo: +0xA/+0xB = 0, id (+8) del contador D_00557E14 (sube 2), * lo encadena por +4 a la lista D_00557E18 y pone a cero sus n (+0x58) dwords de +0x14. * Convención: nodo en EAX. */
#include "decomp/decomp.h"

extern uint32_t D_00557E14, D_00557E18;

void fn_000E3130(uint32_t n)
{
    XB_COV(277);
    XB_SIN_ENT("fn_000E3130"); /* SINENT */
    int32_t i;
    U8(n, 0xA) = 0;
    U8(n, 0xB) = 0;
    U16(n, 8) = (uint16_t)D_00557E14;
    D_00557E14 += 2;
    U32(n, 4) = D_00557E18;
    D_00557E18 = (uint32_t)(uintptr_t)n;
    for (i = 0; i < S8(n, 0x58); i++) U32(n, 0x14 + i * 4) = 0;
}
