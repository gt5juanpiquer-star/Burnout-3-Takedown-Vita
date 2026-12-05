// @difftest args=eax:ptr ret=void
/* 0x00109360 — traspone en el sitio la parte 3×3 de una matriz (filas de 16 bytes).
 * Convención: m en EAX. */
/* NOMBRE: (sin nombre) — traspone en el sitio la parte 3×3 de una matriz (filas de 16 bytes). * Convención: m en EAX. */
#include "decomp/decomp.h"

void fn_00109360(uint32_t m)
{
    XB_COV(352);
    XB_SIN_ENT("fn_00109360"); /* SINENT */
    uint32_t a = U32(m, 4), b = U32(m, 8), c = U32(m, 0x18);
    U32(m, 4) = U32(m, 0x10);
    U32(m, 8) = U32(m, 0x20);
    U32(m, 0x10) = a;
    U32(m, 0x18) = U32(m, 0x24);
    U32(m, 0x20) = b;
    U32(m, 0x24) = c;
}
