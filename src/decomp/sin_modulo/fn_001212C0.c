// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x001212C0 — copia una estructura de 0x80 bytes (0x58 en dwords, 4 bytes sueltos y 9 dwords
 * más). Convención: dst en EAX, src en ECX. */
/* NOMBRE: (sin nombre) — copia una estructura de 0x80 bytes (0x58 en dwords, 4 bytes sueltos y 9 dwords * más). Convención: dst en EAX, src en ECX. */
#include "decomp/decomp.h"

void fn_001212C0(uint32_t d, uint32_t s)
{
    XB_COV(427);
    XB_SIN_ENT("fn_001212C0"); /* SINENT */
    int i;
    for (i = 0; i < 0x16; i++) U32(d, i * 4) = U32(s, i * 4);
    for (i = 0x58; i < 0x5C; i++) U8(d, i) = U8(s, i);
    for (i = 0x17; i < 0x20; i++) U32(d, i * 4) = U32(s, i * 4);
}
