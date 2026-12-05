// @difftest args=esi:ptr ret=void calls=fn_001C91E0:ecx
/* 0x00188C20 — reubica los cuatro desplazamientos de o (+0x98, +0x9C, +0xA0, +0xA4): cada uno que no
 * sea 0 pasa a ser dirección absoluta (+ o) y se procesa con fn_001C91E0. Convención: o en ESI. */
/* NOMBRE: (sin nombre) — FUN_00188880 (0x00188880) relocates +0x98..+0xA4 || `FUN_00188880` (`0x00188880`) does the relocation, for exactly four fields, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00188C20(uint32_t o)
{
    XB_COV(799);
    XB_SIN_ENT("fn_00188C20"); /* SINENT */
    uint32_t off;
    for (off = 0x98; off <= 0xA4; off += 4) {
        if (U32(o, off)) {
            U32(o, off) += o;
            fn_001C91E0(U32(o, off));
        }
    }
}
