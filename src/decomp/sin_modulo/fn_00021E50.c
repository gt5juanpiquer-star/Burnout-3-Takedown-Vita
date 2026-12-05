// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=void
/* 0x00021E50 — función vacía (stub) que limpia 16 bytes de la pila.
 * Convención: stdcall / callee-cleanup con 4 argumentos en la pila (ret 16). */
#include "decomp/decomp.h"

void fn_00021E50(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    (void)a0;
    (void)a1;
    (void)a2;
    (void)a3;
}
