// @difftest args=ecx:ptr ret=void calls=fn_00155A00:esi,edi globales=D_004A1FA0:u32,D_004A1FA4:u32
/* 0x00155710 — elige al azar (generador D_004A1FA0/A4) una de las 38 variantes para el objeto
 * (+0x615 = x % 38, sin signo) y rellena su tabla de +0x5AC (fn_00155A00 con 38).
 * Convención: o en ECX. */
/* NOMBRE: (sin nombre) — - **`FUN_001553D0`** re-seeds the cursor and shuffles: */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_004A1FA0, D_004A1FA4;

void fn_00155710(uint32_t o)
{
    XB_COV(662);
    XB_SIN_ENT("fn_00155710"); /* SINENT */
    int32_t x = (int32_t)D_004A1FA0, y = (int32_t)D_004A1FA4, nx;
    nx = (int32_t)((uint32_t)x << 16) + (x >> 16) + y;
    D_004A1FA4 = (uint32_t)(y + nx);
    D_004A1FA0 = (uint32_t)nx;
    U8(o, 0x615) = (uint8_t)((uint32_t)nx % 0x26);
    fn_00155A00(o + 0x5AC, 0x26);
}
