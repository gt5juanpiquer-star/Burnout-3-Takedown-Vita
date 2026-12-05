// @difftest args=ecx:u32 ret=u32
/* 0x003521E0 — índice del bit a 1 menos significativo (bit scan forward / ctz; 0 si no hay bits a 1).
 * Convención: valor en ECX, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_003521E0(uint32_t val)
{
    return val ? (uint32_t)__builtin_ctz(val) : 0;
}
