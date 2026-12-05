// @difftest args=s0:u32 ret=u32
/* 0x001E3D40 — incrementa el contador global en 0x0041B0E4 y devuelve el argumento recibido
 * en la pila. Convención: argumento en la pila (ret 0), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001E3D40(uint32_t x)
{
    U32(0x0041B0E4, 0)++;
    return x;
}
