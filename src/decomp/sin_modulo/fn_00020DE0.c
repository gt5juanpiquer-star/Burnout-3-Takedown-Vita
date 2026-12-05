// @difftest args=eax:ptr ret=u8
/* 0x00020DE0 — ¿supera alguno de los 28 valores de +0x44 (del objeto de +4, si su +8 está
 * activo) el umbral D_00384E20? Compara |0 o 1| con D_003B1AA0 como el original. Solo AL.
 * Convención: obj en EAX. */
#include "decomp/decomp.h"

extern const float D_00384E20, D_003B1AA0;

uint8_t fn_00020DE0(uint32_t o)
{
    XB_COV(129);
    XB_SIN_ENT("fn_00020DE0"); /* SINENT */
    uint32_t p = U32(o, 4);
    int32_t i;
    if (U8(p, 8) == 0) return 0;
    for (i = 0; i < 0x1C; i++) {
        float v = (F32(p, 0x44 + i * 4) > D_00384E20) ? 1.0f : 0.0f;
        if (D_003B1AA0 != __builtin_fabsf(v)) return 1;
    }
    return 0;
}
