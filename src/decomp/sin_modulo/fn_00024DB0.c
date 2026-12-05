// @difftest args=s0:u32 ret=void
/* 0x00024DB0 — función vacía / no-op que limpia 4 bytes de la pila.
 * Convención: stdcall / parámetro en la pila (ret 4). */
#include "decomp/decomp.h"

void fn_00024DB0(uint32_t a)
{
    (void)a;
}
