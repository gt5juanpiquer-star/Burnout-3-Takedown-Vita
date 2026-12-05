// @difftest ret=u32
/* 0x00333C57 — inicializa tres punteros globales en 0x0041AB80..0x0041AB88 con las direcciones
 * 0x00333B40, 0x00333B99 y 0x00333BD4, y devuelve 0.
 * Convención: sin argumentos; retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_00333C57(void)
{
    U32(0x0041AB80, 0) = 0x00333B40;
    U32(0x0041AB84, 0) = 0x00333B99;
    U32(0x0041AB88, 0) = 0x00333BD4;
    return 0;
}
