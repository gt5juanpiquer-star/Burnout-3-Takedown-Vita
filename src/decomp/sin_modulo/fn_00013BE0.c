// @difftest args=eax:ptr ret=void
/* 0x00013BE0 — marca como vacías (−1) las entradas 0, 1 y 3..30 de una tabla de dwords (la
 * 2 no se toca). Convención: tabla en EAX. */
/* NOMBRE: (sin nombre) — marca como vacías (−1) las entradas 0, 1 y 3..30 de una tabla de dwords (la * 2 no se toca). Convención: tabla en EAX. */
#include "decomp/decomp.h"

void fn_00013BE0(uint32_t t)
{
    XB_COV(38);
    XB_SIN_ENT("fn_00013BE0"); /* SINENT */
    int i;
    U32(t, 0x0) = 0xFFFFFFFFu;
    U32(t, 0x4) = 0xFFFFFFFFu;
    for (i = 3; i <= 0x1E; i++) U32(t, i * 4) = 0xFFFFFFFFu;
}
