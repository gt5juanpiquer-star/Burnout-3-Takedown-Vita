// @difftest args=ecx:u32 ret=u32
/* 0x003397D5 — función identidad de 32 bits: devuelve el valor recibido en ECX.
 * Convención: argumento en ECX, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_003397D5(uint32_t val)
{
    return val;
}
