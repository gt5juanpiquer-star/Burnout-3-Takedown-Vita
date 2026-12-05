// @difftest args=s0:u32 ret=u32
/* 0x001EDF80 — incrementa un contador global (0x0041B664) y devuelve el argumento recibido.
 * Convención: cdecl, argumento en la pila (esp + 4), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001EDF80(uint32_t a)
{
    U32(0x0041B664, 0)++;
    return a;
}
