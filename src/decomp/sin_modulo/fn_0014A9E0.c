// @difftest args=ecx:ptr ret=void
/* 0x0014A9E0 — obj->[0x2E04] = 0 (byte). Convención original: obj en ECX. */
/* NOMBRE: (sin nombre) — obj->[0x2E04] = 0 (byte). Convención original: obj en ECX. */
#include "decomp/decomp.h"

void fn_0014A9E0(uint32_t obj)
{
    XB_COV(580);
    XB_SIN_ENT("fn_0014A9E0"); /* SINENT */
    U8(obj, 0x2E04) = 0;
}
