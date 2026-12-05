// @difftest args=s0:u32,s1:u32,s2:u32 ret=u32 calls=fn_001F6410:s0,s1,s2,s3,s4,s5
/* 0x001F7E20 — invoca fn_001F6410 con la constante 0x0041B930, ceros intercalados y los tres
 * argumentos recibidos en la pila. Convención: cdecl, 3 argumentos en pila, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F7E20(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2)
{
    return fn_001F6410(0x0041B930, 0, s0_0, 0, s1_1, s2_2);
}
