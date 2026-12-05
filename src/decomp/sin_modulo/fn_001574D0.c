// @difftest args=eax:ptr ret=void
/* 0x001574D0 — inicializa los 5 punteros de cabecera de un bloque a sus zonas internas
 * (+0x1C, +0xA0, +0x320, +0x480, +0x4F8). Convención original: bloque en EAX. */
/* NOMBRE: (sin nombre) — inicializa los 5 punteros de cabecera de un bloque a sus zonas internas * (+0x1C, +0xA0, +0x320, +0x480, +0x4F8). Convención original: bloque en EAX. */
#include "decomp/decomp.h"

void fn_001574D0(uint32_t p)
{
    XB_COV(680);
    XB_SIN_ENT("fn_001574D0"); /* SINENT */
    U32(p, 0x04) = p + 0xA0;
    U32(p, 0x00) = p + 0x1C;
    U32(p, 0x08) = p + 0x320;
    U32(p, 0x0C) = p + 0x480;
    U32(p, 0x10) = p + 0x4F8;
}
