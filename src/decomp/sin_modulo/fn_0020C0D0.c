// @difftest args=s0:ptr ret=u32
/* 0x0020C0D0 — consulta el bit 11 de la palabra en +0x28 del objeto recibido.
 * Convención: argumento en la pila ([esp + 4], cdecl), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0020C0D0(uint32_t s0_0)
{
    return (U32(s0_0, 0x28) >> 11) & 1;
}
