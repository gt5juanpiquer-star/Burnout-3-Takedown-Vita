// @difftest args=eax:ptr,s0:u32,s1:u16 ret=u8
/* 0x001A44F0 — si el sistema está activo (+0x363B9), consulta el mapa de bits D_00499140:
 * 2 bits por id (a == 0 elige el alto). Solo cuenta AL.
 * Convención: obj en EAX, a y id en la pila (stdcall). */
/* NOMBRE: (sin nombre) — | occupancy veto | `FUN_001A6610` @0x001A6610 → `FUN_001A4150` @0x001A4150 | `DAT_00498D80[row>>2] & (1 << ((row&3)*2 + (direction==0)))` — two bits per row, gated on manager `+0x363B9`. | */
#include "decomp/decomp.h"

extern uint8_t D_00499140[];

uint8_t fn_001A44F0(uint32_t o, uint32_t a, uint16_t id)
{
    XB_COV(917);
    XB_SIN_ENT("fn_001A44F0"); /* SINENT */
    if (U8(o, 0x363B9) == 0) return 0;
    return (D_00499140[id >> 2] & (1u << ((id & 3) * 2 + (a == 0)))) != 0;
}
