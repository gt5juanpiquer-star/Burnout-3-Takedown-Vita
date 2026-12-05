// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x0020BFF0 — asigna el valor float en +0xF4 (vía x87) y activa el bit 0x10 en el
 * campo de estado (+0x28) del objeto, devolviendo el puntero al mismo.
 * Convención: cdecl, argumentos en la pila ([esp+4] y [esp+8]), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0020BFF0(uint32_t s0_0, uint32_t s1_1)
{
    uint32_t c = U32(s0_0, 0x28);
    uint32_t v = s1_1;
    if ((v & 0x7F800000u) == 0) {
        v &= 0x80000000u;
    } else if ((v & 0x7F800000u) == 0x7F800000u && (v & 0x007FFFFFu)) {
        v |= 0x00400000u;
    }
    U32(s0_0, 0xF4) = v;
    U32(s0_0, 0x28) = c | 0x10;
    return s0_0;
}
