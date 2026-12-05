// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x0010C8F0 — copia el vector de 4 palabras obj+0xC0 a dst. dst en EAX, obj en ECX. */
/* NOMBRE: (sin nombre) — copia el vector de 4 palabras obj+0xC0 a dst. dst en EAX, obj en ECX. */
#include "decomp/decomp.h"

void fn_0010C8F0(uint32_t dst, const uint32_t obj)
{
    XB_COV(369);
    XB_SIN_ENT("fn_0010C8F0"); /* SINENT */
    U32(dst, 0x0) = U32(obj, 0xC0);
    U32(dst, 0x4) = U32(obj, 0xC4);
    U32(dst, 0x8) = U32(obj, 0xC8);
    U32(dst, 0xC) = U32(obj, 0xCC);
}
