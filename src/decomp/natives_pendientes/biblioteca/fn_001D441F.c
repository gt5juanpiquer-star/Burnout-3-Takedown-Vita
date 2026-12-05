// @difftest args=s0:u32,s1:u32,s2:u32 ret=u32 calls=fn_001D6242:s0,s1,s2:pop:u8
/* 0x001D441F — pasa tres argumentos a la función de biblioteca fn_001D6242 y
 * extiende con ceros su retorno (AL) a 32 bits. Convención: stdcall (tres
 * argumentos en la pila, ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D441F(uint32_t a, uint32_t b, uint32_t c)
{
    return fn_001D6242(a, b, c);
}
