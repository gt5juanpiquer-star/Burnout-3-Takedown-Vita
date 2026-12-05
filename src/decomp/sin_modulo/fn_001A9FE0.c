// @difftest args=ecx:u32 ret=u32
/* 0x001A9FE0 — función identidad: devuelve el valor recibido.
 * Convención: argumento en ECX, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001A9FE0(uint32_t a)
{
    return a;
}
