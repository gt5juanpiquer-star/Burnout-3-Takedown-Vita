// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 calls=fn_0024D950:s0,s1,s2,s3,s4:u32
/* 0x001EDD80 — delega en la función de biblioteca fn_0024D950 anteponiendo la constante
 * 0x003C1198 a cuatro argumentos recibidos en la pila y devuelve su resultado en EAX.
 * Convención: cdecl (4 argumentos en pila, retorno en EAX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001EDD80(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    return fn_0024D950(0x003C1198, a0, a1, a2, a3);
}
