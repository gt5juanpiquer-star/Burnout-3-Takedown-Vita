// @difftest args=eax:ptr ret=u32
/* 0x0010C960 — 1 si obj->[0x0C] y obj->[0x14] son distintos de 0. obj en EAX. */
/* NOMBRE: (sin nombre) — 1 si obj->[0x0C] y obj->[0x14] son distintos de 0. obj en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0010C960(const uint32_t obj)
{
    XB_COV(372);
    XB_SIN_ENT("fn_0010C960"); /* SINENT */
    return U32(obj, 0x0C) && U32(obj, 0x14);
}
