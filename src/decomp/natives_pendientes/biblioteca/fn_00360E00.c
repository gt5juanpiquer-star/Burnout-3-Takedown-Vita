// @difftest args=eax:u32 ret=u8
/* 0x00360E00 — comprueba si el valor es 12, 14 o 15 (0x0C, 0x0E o 0x0F).
 * Convención: argumento en EAX, retorno en AL. */
#include "decomp/decomp.h"

uint8_t fn_00360E00(uint32_t a)
{
    return (a == 0xC || a == 0xE || a == 0xF) ? 1 : 0;
}
