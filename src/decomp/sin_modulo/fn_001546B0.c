// @difftest args=edi:ptr ret=void calls=fn_001CB5D0:ecx:u8|fn_001CB580:esi
/* 0x001546B0 — suelta la conexión de red del objeto (+0x5EC): si está activa (fn_001CB5D0) la cierra
 * (fn_001CB580), vacía el puntero y quita el bit 2 de las banderas +0x618. Convención: o en EDI. */
/* NOMBRE: (sin nombre) — suelta la conexión de red del objeto (+0x5EC): si está activa (fn_001CB5D0) la cierra * (fn_001CB580), vacía el puntero y quita el bit 2 de las banderas +0x618. Convención: o en EDI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001546B0(uint32_t o)
{
    XB_COV(651);
    XB_SIN_ENT("fn_001546B0"); /* SINENT */
    uint32_t r = U32(o, 0x5EC), f;
    if (r && fn_001CB5D0(r)) fn_001CB580(U32(o, 0x5EC));
    f = U32(o, 0x618) & ~4u;
    U32(o, 0x5EC) = 0;
    U32(o, 0x618) = f;
}
