// @difftest args=s0:u32 ret=u32 calls=fn_001D2D47:s0,s1:pop
/* 0x001D3294 — llama a la función de biblioteca fn_001D2D47 pasando el argumento recibido y la constante 0x4000.
 * Convención: argumento en la pila (ret 4), stdcall. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D3294(uint32_t a)
{
    return fn_001D2D47(a, 0x4000);
}
