// @difftest args=edx:ptr ret=u32
/* 0x0010FF70 — dato asociado según el tipo (byte 0): 3 → (+0xB0 del objeto de +0xC) + 0x1060
 * si no es 0; 0,1,2,4,6,7 → +0x208 del objeto de +0xC; resto → 0. Convención: obj en EDX. */
/* NOMBRE: (sin nombre) — `FUN_0010FB70` hands the narrow phase the model's own hull at `model+0x1060`. || | 3 | `0x00113005` | `FUN_00040AE0` inverts B's frame on the stack; `FUN_0010FB70` supplies B's hull | */
#include "decomp/decomp.h"

uint32_t fn_0010FF70(uint32_t o)
{
    XB_COV(388);
    XB_SIN_ENT("fn_0010FF70"); /* SINENT */
    int8_t t = (int8_t)U8(o, 0x0);
    if (t == 3) {
        if (U32(U32(o, 0xC), 0xB0) != 0) return U32(U32(o, 0xC), 0xB0) + 0x1060;
        return 0;
    }
    if (t == 2 || t == 0 || t == 1 || t == 4 || t == 6 || t == 7) return U32(U32(o, 0xC), 0x208);
    return 0;
}
