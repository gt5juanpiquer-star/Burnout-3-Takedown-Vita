// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32 ret=u32 calls=fn_001F6410:s0,s1,s2,s3,s4,s5
/* 0x0020A3A0 — envuelve una llamada a fn_001F6410 pasando el puntero 0x0041CDD0, el primer
 * argumento, el tercer argumento, el segundo argumento y los dos últimos argumentos.
 * Convención: cdecl (5 argumentos en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0020A3A0(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return fn_001F6410(0x0041CDD0, a0, a2, a1, a3, a4);
}
