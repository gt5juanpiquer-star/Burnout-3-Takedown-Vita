// @difftest args=eax:ptr ret=u64
/* 0x000183F0 — valor de 64 bits del objeto de +4 (sus palabras +8 y +0xC); sin objeto, la constante
 * 0x6D6123044330FCCF. Convención: o en EAX, resultado en EDX:EAX. */
/* NOMBRE: (sin nombre) — valor de 64 bits del objeto de +4 (sus palabras +8 y +0xC); sin objeto, la constante * 0x6D6123044330FCCF. Convención: o en EAX, resultado en EDX:EAX. */
#include "decomp/decomp.h"

uint64_t fn_000183F0(uint32_t o)
{
    XB_COV(85);
    XB_SIN_ENT("fn_000183F0"); /* SINENT */
    uint32_t x = U32(o, 4);
    if (!x) return 0x6D6123044330FCCFull;
    return (uint64_t)U32(x, 0xC) << 32 | U32(x, 8);
}
