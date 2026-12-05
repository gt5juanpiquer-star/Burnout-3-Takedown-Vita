// @difftest args=s0:u32,s1:u32 ret=u32
/* 0x001F12E0 — almacena el segundo argumento en 0x0041B710, incrementa el contador
 * en 0x0041B714 y devuelve el primer argumento.
 * Convención: argumentos en pila (s0, s1), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F12E0(uint32_t a0, uint32_t a1)
{
    U32(0x0041B710, 0) = a1;
    U32(0x0041B714, 0)++;
    return a0;
}
