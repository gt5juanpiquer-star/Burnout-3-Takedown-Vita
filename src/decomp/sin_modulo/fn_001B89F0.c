// @difftest args=ecx:ptr,edi:u32 ret=s32
/* 0x001B89F0 — ranura de la lista (+8, n en +0x28): si key es +0x78, la primera libre; si no,
 * la ocupada cuyo +8 es key. -1 si no hay. Convención: obj en ECX, key en EDI. */
/* NOMBRE: (sin nombre) — ranura de la lista (+8, n en +0x28): si key es +0x78, la primera libre; si no, * la ocupada cuyo +8 es key. -1 si no hay. Convención: obj en ECX, key en EDI. */
#include "decomp/decomp.h"

int32_t fn_001B89F0(uint32_t o, uint32_t key)
{
    XB_COV(1049);
    XB_SIN_ENT("fn_001B89F0"); /* SINENT */
    int32_t i;
    if (key == U32(o, 0x78)) {
        for (i = 0; i < S32(o, 0x28); i++)
            if (U32(o, 8 + i * 4) == 0) return i;
        return -1;
    }
    for (i = 0; i < S32(o, 0x28); i++) {
        uint32_t e = U32(o, 8 + i * 4);
        if (e && U32(e, 8) == key) return i;
    }
    return -1;
}
