// @difftest args=esi:ptr,edi:u32 ret=void
/* 0x00128C30 — busca 'id' entre los n (s8 en +0xC) ids de +0xAC4 del objeto de +0x18 y, si está,
 * marca el byte +0x101C + índice del objeto de +0x14. Convención: obj en ESI, id en EDI. */
/* NOMBRE: (sin nombre) — busca 'id' entre los n (s8 en +0xC) ids de +0xAC4 del objeto de +0x18 y, si está, * marca el byte +0x101C + índice del objeto de +0x14. Convención: obj en ESI, id en EDI. */
#include "decomp/decomp.h"

void fn_00128C30(uint32_t o, uint32_t id)
{
    XB_COV(456);
    XB_SIN_ENT("fn_00128C30"); /* SINENT */
    uint32_t t = U32(o, 0x18);
    int32_t n = S8(t, 0xC), i;
    for (i = 0; i < n; i++)
        if (id == U32(t, 0xAC4 + i * 4)) {
            U8(U32(o, 0x14), 0x101C + i) = 1;
            return;
        }
}
