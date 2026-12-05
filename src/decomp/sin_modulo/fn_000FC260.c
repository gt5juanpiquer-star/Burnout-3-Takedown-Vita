// @difftest args=eax:u32,ecx:u32,edx:u16 ret=u32
/* 0x000FC260 — diferencia a - b de dos contadores de 16 bits con vuelta: si a (16 bits) < lim y
 * b (16 bits) > (uint16)(-lim - 1), suma 0xFFFF.  Convención original: a en EAX, b en ECX, lim en DX. */
/* NOMBRE: (sin nombre) — diferencia a - b de dos contadores de 16 bits con vuelta: si a (16 bits) < lim y * b (16 bits) > (uint16)(-lim - 1), suma 0xFFFF. Convención original: a en EAX, b en ECX, lim en DX. */
#include "decomp/decomp.h"

uint32_t fn_000FC260(uint32_t a, uint32_t b, uint16_t lim)
{
    XB_COV(287);
    XB_SIN_ENT("fn_000FC260"); /* SINENT */
    if ((uint16_t)a < lim && (uint16_t)(-(int32_t)lim - 1) < (uint16_t)b)
        return a - b + 0xFFFF;
    return a - b;
}
