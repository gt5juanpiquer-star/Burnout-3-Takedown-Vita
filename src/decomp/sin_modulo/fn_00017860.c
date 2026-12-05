// @difftest args=edx:ptr ret=u8
/* 0x00017860 — ¿están libres las dos ranuras? Para i = 0, 1: si el byte +0xB3B+i está activo,
 * el elemento (índice +0xB39+i, 0x188 bytes desde +0x51C) debe tener +0x11C == -1.
 * Devuelve 1 si ambas lo cumplen. Solo cuenta AL. Convención: obj en EDX. */
/* NOMBRE: ResourceSlot_IsReady [shipa-2:community] — ¿están libres las dos ranuras? Para i = 0, 1: si el byte +0xB3B+i está activo, * el elemento (índice +0xB39+i, 0x188 bytes desde +0x51C) debe tener +0x11C == -1. * Devuelve 1 si ambas lo cumplen. Solo cuenta AL. Convención: obj en EDX. */
#include "decomp/decomp.h"

uint8_t fn_00017860(uint32_t o)
{
    XB_COV(71);
    XB_SIN_ENT("fn_00017860"); /* SINENT */
    int8_t i;
    for (i = 0; i <= 1; i++) {
        if (S8(o, 0xB3B + i) != 0) {
            uint32_t e = U32(o, S8(o, 0xB39 + i) * 0x188 + 0x51C);
            if (S32(e, 0x11C) == -1) return 0;
        }
    }
    return 1;
}
