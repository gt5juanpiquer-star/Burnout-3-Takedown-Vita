// @difftest args=ecx:u32 ret=u32
/* 0x001D6C80 — índice del primer bit a 1 (escaneo hacia adelante / número de ceros a la derecha; 0 si es 0).
 * Convención: argumento en ECX, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001D6C80(uint32_t val)
{
    return val ? (uint32_t)__builtin_ctz(val) : 0;
}
