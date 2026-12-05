// @difftest args=eax:ptr ret=void
/* 0x0019CA80 — reinicia un estado de ruta: banderas a 0, índices a −1, +0x10 = 1 y el global
 * D_004952B8 = −1. Convención: estado en EAX. */
/* NOMBRE: (sin nombre) — reinicia un estado de ruta: banderas a 0, índices a −1, +0x10 = 1 y el global * D_004952B8 = −1. Convención: estado en EAX. */
#include "decomp/decomp.h"

extern uint32_t D_004952B8;

void fn_0019CA80(uint32_t e)
{
    XB_COV(853);
    XB_SIN_ENT("fn_0019CA80"); /* SINENT */
    U8(e, 0x18) = 0; U8(e, 0x44) = 0; U8(e, 0x45) = 0; U8(e, 0x46) = 0; U8(e, 0x47) = 0; U8(e, 0x19) = 0;
    U32(e, 0x38) = 0; U32(e, 0x3C) = 0; U32(e, 0x40) = 0;
    U32(e, 0x1C) = 0xFFFFFFFFu;
    U32(e, 0x14) = 0;
    U32(e, 0x34) = U32(e, 0x30) = U32(e, 0x54) = U32(e, 0x50) = U32(e, 0x4) = U32(e, 0x0) = 0xFFFFFFFFu;
    U32(e, 0x24) = U32(e, 0x20) = U32(e, 0x4C) = U32(e, 0x48) = U32(e, 0xC) = U32(e, 0x8) = U32(e, 0x2C) = U32(e, 0x28) = 0xFFFFFFFFu;
    D_004952B8 = 0xFFFFFFFFu;
    U32(e, 0x10) = 1;
}
