// @difftest args=s0:ptr,s1:u32 ret=u8 finitos=1
/* 0x0020C030 — asigna el valor float en +0x50 del objeto (cargado y guardado con
 * x87, con DAZ de denormales y quietado de NaN) y activa el bit 0x80 en sus
 * flags (+0x28); devuelve en AL el byte bajo de la dirección del objeto (EAX).
 * Convención: cdecl, argumentos en la pila (esp+4, esp+8). */
#include "decomp/decomp.h"

uint8_t fn_0020C030(uint32_t s0_0, uint32_t s1_1)
{
    uint32_t v = s1_1;
    if ((v & 0x7F800000u) == 0) {
        v &= 0x80000000u;
    } else if ((v & 0x7F800000u) == 0x7F800000u && (v & 0x007FFFFFu)) {
        v |= 0x00400000u;
    }
    U32(s0_0, 0x50) = v;
    U32(s0_0, 0x28) |= 0x80;
    return (uint8_t)s0_0;
}
