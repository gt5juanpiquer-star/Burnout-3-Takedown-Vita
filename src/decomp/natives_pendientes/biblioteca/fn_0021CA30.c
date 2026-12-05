// @difftest args=s0:u32,s1:u32 ret=void globales=D_0041D380:idx20
/* 0x0021CA30 — almacena el par (a0, a1) en la tabla 0x0041D258 en la posición indicada por el
 * contador 0x0041D380 e incrementa dicho contador si ambos argumentos son no nulos.
 * Convención: cdecl (s0, s1 en la pila). */
#include "decomp/decomp.h"

void fn_0021CA30(uint32_t a0, uint32_t a1)
{
    if (a0 == 0 || a1 == 0) {
        return;
    }
    uint32_t idx = U32(0x0041D380, 0);
    U32(0x0041D258, idx * 8) = a0;
    U32(0x0041D25C, idx * 8) = a1;
    U32(0x0041D380, 0) = idx + 1;
}
