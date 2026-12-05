// @difftest args=s0:ptr ret=u32
/* 0x001D247D — inicializa una estructura poniendo su segundo campo a 0 y la constante 0x2BB5C755
 * en el primero; devuelve 1. Convención: argumento en la pila (ret 4). */
#include "decomp/decomp.h"

uint32_t fn_001D247D(uint32_t p)
{
    U32(p, 4) = 0;
    U32(p, 0) = 0x2BB5C755;
    return 1;
}
