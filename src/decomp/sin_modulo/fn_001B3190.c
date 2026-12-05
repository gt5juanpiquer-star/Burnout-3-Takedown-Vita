// @difftest args=eax:ptr,ecx:ptr ret=u32
/* 0x001B3190 — copia una cadena de 16 bits (UTF-16) terminada en 0, terminador incluido.
 * dst en EAX, src en ECX. */
/* NOMBRE: (sin nombre) — copia una cadena de 16 bits (UTF-16) terminada en 0, terminador incluido. * dst en EAX, src en ECX. */
#include "decomp/decomp.h"

uint32_t fn_001B3190(uint32_t dst, uint32_t src)
{
    XB_COV(997);
    XB_SIN_ENT("fn_001B3190"); /* SINENT */
    U16(dst, 0) = U16(src, 0);
    while (U16(src, 0)) {
        src += 2;
        dst += 2;
        U16(dst, 0) = U16(src, 0);
    }
    return dst;
}

