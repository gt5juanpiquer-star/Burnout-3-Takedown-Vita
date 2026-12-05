// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_002444AD:s0,s1
/* 0x001E11A0 — delega en fn_002444AD pasando dos argumentos de la pila y devuelve su resultado.
 * Convención: cdecl (dos argumentos en la pila, retorno en EAX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E11A0(uint32_t a, uint32_t b)
{
    return fn_002444AD(a, b);
}
