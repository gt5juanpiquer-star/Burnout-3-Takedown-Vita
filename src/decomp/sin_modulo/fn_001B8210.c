// @difftest args=ebx:u32,edi:ptr ret=u32 cases=5000
/* 0x001B8210 — busca entre los obj->n (+0x28) elementos de +8 el que tiene +8 == key.
 * 0 si key es obj+0x78 o no se encuentra. Convención: key en EBX, obj en EDI. */
/* NOMBRE: (sin nombre) — busca entre los obj->n (+0x28) elementos de +8 el que tiene +8 == key. * 0 si key es obj+0x78 o no se encuentra. Convención: key en EBX, obj en EDI. */
#include "decomp/decomp.h"

uint32_t fn_001B8210(uint32_t key, uint32_t o)
{
    XB_COV(1040);
    XB_SIN_ENT("fn_001B8210"); /* SINENT */
    int32_t i;
    if (key == U32(o, 0x78)) return 0;
    for (i = 0; i < S32(o, 0x28); i++) {
        uint32_t e = U32(o, 8 + i * 4);
        if (e && U32(e, 8) == key) return U32(o, 8 + i * 4);
    }
    return 0;
}
