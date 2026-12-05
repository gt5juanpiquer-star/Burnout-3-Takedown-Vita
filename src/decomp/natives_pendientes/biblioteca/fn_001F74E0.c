// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_001F6410:s0,s1,s2,s3,s4,s5
/* 0x001F74E0 — envuelve una llamada a fn_001F6410 pasando el puntero 0x0041B890, los dos
 * primeros argumentos, un cero y los dos últimos argumentos.
 * Convención: cdecl (4 argumentos en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F74E0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3)
{
    return fn_001F6410(0x0041B890, s0_0, s1_1, 0, s2_2, s3_3);
}
