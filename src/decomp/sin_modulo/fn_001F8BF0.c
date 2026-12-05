// @difftest args=s0:u32,s1:ptr,s2:u32 ret=u32 calls=fn_001FE630:s0,s1
/* 0x001F8BF0 — comprueba si fn_001FE630 devuelve 0 para el valor apuntado por a1 y a2;
 * devuelve 1 si fue 0, o 0 en caso contrario. Convención: cdecl, argumentos en la pila
 * (s0 sin usar, s1 puntero, s2). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F8BF0(uint32_t a0, uint32_t a1, uint32_t a2)
{
    return fn_001FE630(U32(a1, 0), a2) == 0 ? 1 : 0;
}
