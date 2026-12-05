// @difftest args=ecx:ptr ret=u64
/* 0x00127480 — dato de 64 bits según el modo (+0x215): 4, 5 → D_00647F20[byte +0x242A];
 * 1, 2, 3 → el de +0x1970 del objeto de +0x13F4; resto → 0. Convención: obj en ECX. */
/* NOMBRE: (sin nombre) — dato de 64 bits según el modo (+0x215): 4, 5 → D_00647F20[byte +0x242A]; * 1, 2, 3 → el de +0x1970 del objeto de +0x13F4; resto → 0. Convención: obj en ECX. */
#include "decomp/decomp.h"

extern const uint64_t D_00647F20[];

uint64_t fn_00127480(uint32_t o)
{
    XB_COV(448);
    XB_SIN_ENT("fn_00127480"); /* SINENT */
    int8_t m = S8(o, 0x215);
    if (m == 4 || m == 5) return D_00647F20[U8(o, 0x242A)];
    if (m != 1 && m != 2 && m != 3) return 0;
    return FIELD(U32(o, 0x13F4), 0x1970, uint64_t);
}
