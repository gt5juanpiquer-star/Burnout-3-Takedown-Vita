// @difftest args=eax:ptr,ecx:ptr ret=void
/* 0x0010E8E0 — copia parcial de una estructura de 0x60 bytes: dwords 0..11, el u16 de +0x30,
 * dwords 13 y 14 y dwords 16..23 (no copia +0x32, +0x3C). Convención: dst en EAX, src en ECX. */
/* NOMBRE: (sin nombre) — 0010e3d3 CALL FUN_0010E510 contact vector from veh+0x160 || 0010e3d3 CALL FUN_0010E510 build the contact vector from veh+0x160 */
#include "decomp/decomp.h"

void fn_0010E8E0(uint32_t d, uint32_t s)
{
    XB_COV(380);
    XB_SIN_ENT("fn_0010E8E0"); /* SINENT */
    int i;
    for (i = 0; i < 12; i++) U32(d, i * 4) = U32(s, i * 4);
    U16(d, 0x30) = U16(s, 0x30);
    U32(d, 0x34) = U32(s, 0x34);
    U32(d, 0x38) = U32(s, 0x38);
    for (i = 0x10; i < 0x18; i++) U32(d, i * 4) = U32(s, i * 4);
}
