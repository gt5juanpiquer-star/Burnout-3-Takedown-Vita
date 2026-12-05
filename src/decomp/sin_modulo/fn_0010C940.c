// @difftest args=eax:ptr ret=u32
/* 0x0010C940 — 1 si los bytes obj->[0x19] y obj->[0x18] son distintos de 0. obj en EAX. */
/* NOMBRE: (sin nombre) — 1 si los bytes obj->[0x19] y obj->[0x18] son distintos de 0. obj en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0010C940(const uint32_t obj)
{
    XB_COV(371);
    XB_SIN_ENT("fn_0010C940"); /* SINENT */
    return U8(obj, 0x19) && U8(obj, 0x18);
}
