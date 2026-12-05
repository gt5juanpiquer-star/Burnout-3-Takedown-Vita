// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_001D7400|fn_00350120:s0,s1,s2,s3:pop
/* 0x001D8110 — llama a fn_001D7400 y delega en fn_00350120 pasando los cuatro argumentos
 * recibidos en la pila, devolviendo su resultado. Convención: cdecl, argumentos en la pila
 * (s0, s1, s2, s3). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D8110(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3)
{
    fn_001D7400();
    return fn_00350120(s0_0, s1_1, s2_2, s3_3);
}
