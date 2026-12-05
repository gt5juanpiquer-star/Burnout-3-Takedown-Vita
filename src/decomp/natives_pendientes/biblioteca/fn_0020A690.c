// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void
/* 0x0020A690 — copia el campo en +0x30 del primer objeto en la dirección apuntada
 * por el tercer argumento; el segundo argumento no se utiliza.
 * Convención: cdecl, argumentos en la pila (ret 0). */
#include "decomp/decomp.h"

void fn_0020A690(uint32_t a, uint32_t unused, uint32_t out)
{
    (void)unused;
    U32(out, 0) = U32(a, 0x30);
}
