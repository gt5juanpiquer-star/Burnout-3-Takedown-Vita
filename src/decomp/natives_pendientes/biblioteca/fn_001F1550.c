// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32 ret=u32 calls=fn_001E1CB0:s0,s1,s2,s3,s4,s5
/* 0x001F1550 — pasa una constante (0x003C1254) y los cinco parámetros recibidos a fn_001E1CB0.
 * Convención: cdecl (cinco argumentos en la pila, el llamante limpia; retorno en EAX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F1550(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    return fn_001E1CB0(0x003C1254, a1, a2, a3, a4, a5);
}
