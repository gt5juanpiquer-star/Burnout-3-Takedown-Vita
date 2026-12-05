// @difftest args=ecx:u32 ret=u32
/* 0x00360E15 — busca el primer bit activo (menos significativo) mediante bsf (count trailing zeros).
 * Convención: val en ECX, retorno en EAX. Si val es 0, el original deja 0 en EAX. */
#include "decomp/decomp.h"

uint32_t fn_00360E15(uint32_t val)
{
    return val ? (uint32_t)__builtin_ctz(val) : 0;
}
