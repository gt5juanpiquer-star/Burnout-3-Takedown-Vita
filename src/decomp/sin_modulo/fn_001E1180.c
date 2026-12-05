// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_0024455F:s0,s1
/* 0x001E1180 — reenvía dos argumentos a fn_0024455F y devuelve su resultado.
 * Convención: argumentos en la pila (s0, s1), retorno en EAX (cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E1180(uint32_t a, uint32_t b)
{
    return fn_0024455F(a, b);
}
