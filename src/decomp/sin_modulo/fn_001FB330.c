// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32 ret=u32 calls=fn_001F6410:s0,s1,s2,s3,s4,s5
/* 0x001FB330 — envuelve una llamada a fn_001F6410 pasando la dirección 0x0041BB78 y los
 * argumentos recibidos en la pila reordenados (a0, a2, a1, a3, a4).
 * Convención: cdecl (5 argumentos en la pila). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FB330(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    return fn_001F6410(0x0041BB78, a0, a2, a1, a3, a4);
}
