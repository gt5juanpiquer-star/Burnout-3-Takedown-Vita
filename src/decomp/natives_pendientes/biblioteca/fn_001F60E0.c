// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x001F60E0 — comprueba si la cabecera anterior al puntero ([p - 4]) coincide con el identificador
 * dado; si coincide devuelve el propio puntero, en caso contrario 0. Convención: cdecl, argumentos
 * en la pila (s0, s1), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F60E0(uint32_t p, uint32_t id)
{
    if (U32(p, -4) == id) return p;
    return 0;
}
