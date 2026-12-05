// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_001D2C39:s0,s1:pop
/* 0x0032CF4B — envoltorio de una función de biblioteca (0x001D2C39): llama con (size, flags | 0x21880000)
 * y devuelve su resultado. Convención: size y flags en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032CF4B(uint32_t size, uint32_t flags)
{
    return fn_001D2C39(size, flags | 0x21880000u);
}
