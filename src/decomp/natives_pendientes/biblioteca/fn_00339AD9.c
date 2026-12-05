// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_003398BC:s0,s1,s2,s3,s4,s5:pop
/* 0x00339AD9 — llama a fn_003398BC pasando la dirección 0x0041D04C, 0, 0, 1 y los dos argumentos
 * recibidos en la pila. Convención: stdcall (ret 8), argumentos en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00339AD9(uint32_t a0, uint32_t a1)
{
    return fn_003398BC(0x0041D04C, 0, 0, 1, a0, a1);
}
