// @difftest args=ecx:ptr,s0:u32 ret=void calls=fn_00326C4B:ecx,s0,s1:pop
/* 0x00326D0B — itera 4 veces sobre un array de estructuras de tamaño 0xB0 llamando a
 * fn_00326C4B con el puntero al elemento, el índice (0..3) y un argumento.
 * Convención: thiscall (ECX), argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00326D0B(uint32_t o, uint32_t a)
{
    uint32_t i;
    for (i = 0; i < 4; i++) {
        fn_00326C4B(o + i * 0xB0, i, a);
    }
}
