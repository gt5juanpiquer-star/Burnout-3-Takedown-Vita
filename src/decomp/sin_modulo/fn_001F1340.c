// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_0024D950:s0,s1,s2,s3,s4
/* 0x001F1340 — pasa una cadena/formato constante (0x003C123C) y cuatro argumentos de pila
 * a fn_0024D950, devolviendo su resultado.
 * Convención: cdecl, 4 argumentos en la pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F1340(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    return fn_0024D950(0x003C123C, a0, a1, a2, a3);
}
