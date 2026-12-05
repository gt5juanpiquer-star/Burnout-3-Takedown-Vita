// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x0020A5A0 — guarda un valor de 32 bits en el campo +0x30 del objeto recibido y lo devuelve.
 * Convención: argumentos en la pila (cdecl), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0020A5A0(uint32_t s0_0, uint32_t s1_1)
{
    U32(s0_0, 0x30) = s1_1;
    return s1_1;
}
