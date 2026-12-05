// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x00101B00 — copia de la estructura de 0xB2 bytes de 0x00100150 (44 dwords y 2 bytes).
 * Convención: dst en EAX, src en ECX. */
/* NOMBRE: (sin nombre) — copia de la estructura de 0xB2 bytes de 0x00100150 (44 dwords y 2 bytes). * Convención: dst en EAX, src en ECX. */
#include "decomp/decomp.h"

void fn_00101B00(uint32_t d, uint32_t s)
{
    XB_COV(323);
    XB_SIN_ENT("fn_00101B00"); /* SINENT */
    int k;
    for (k = 0; k < 0x2C; k++) U32(d, k * 4) = U32(s, k * 4);
    U8(d, 0xB0) = U8(s, 0xB0);
    U8(d, 0xB1) = U8(s, 0xB1);
}
