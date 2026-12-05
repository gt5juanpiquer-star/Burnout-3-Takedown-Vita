// @difftest args=esi:ptr,ecx:ptr ret=void calls=fn_00114670:eax|fn_00111EC0:eax,ecx campos=a0+0x1CB70:idx8 zonas=32
/* 0x00111A20 — registra el vehículo v en el mundo o: rellena su entrada de colisión (0x30 bytes desde
 * +0x70, índice +0x1CB70: tipo 3, caja v+0x70, modelo (+0xB0)+0xE80, v), la enlaza en v+0x16C,
 * la prepara (fn_00114670), la mete en las listas de barrido (fn_00111EC0) y sube el contador.
 * Convención: o en ESI, v en ECX. */
/* NOMBRE: (sin nombre) — trailer and towed partner) through **`FUN_00111620`** @0x001A2DB0 / 0x001A2EEA */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00111A20(uint32_t o, uint32_t v)
{
    XB_COV(398);
    XB_SIN_ENT("fn_00111A20"); /* SINENT */
    uint32_t e = U32(o, 0x1CB70) * 0x30 + o + 0x70;
    U32(e, 4) = v + 0x70;
    U32(e, 0xC) = v;
    U8(e, 0) = 3;
    U32(e, 8) = U32(v, 0xB0) + 0xE80;
    U8(e, 1) = 0;
    U8(e, 2) = 0;
    U32(v, 0x16C) = e;
    fn_00114670(e);
    fn_00111EC0(o, U32(o, 0x1CB70));
    U32(o, 0x1CB70) += 1;
}
