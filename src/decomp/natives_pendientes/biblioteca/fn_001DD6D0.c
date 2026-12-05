// @difftest args=s0:u32 ret=u32 calls=fn_001E1C70:s0,s1
/* 0x001DD6D0 — alinea el tamaño recibido a múltiplo de 16 bytes y delega la asignación
 * en la función de biblioteca fn_001E1C70 pasando la constante 0x003C0DE4 y el tamaño alineado.
 * Convención: cdecl, tamaño en la pila (esp + 4), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DD6D0(uint32_t size)
{
    return fn_001E1C70(0x003C0DE4, (size + 15u) & 0xFFFFFFF0u);
}
