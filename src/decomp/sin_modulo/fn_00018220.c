// @difftest args=edx:ptr ret=u8
/* 0x00018220 — reinicia 4 bloques de 0x188 bytes desde +0x520: dos dwords a 0 y 31 entradas
 * de 12 bytes (dos u16 a 0, un float = D_003B1A4C y un dword a 0). Devuelve 1 (AL).
 * Convención: obj en EDX. */
/* NOMBRE: (sin nombre) — reinicia 4 bloques de 0x188 bytes desde +0x520: dos dwords a 0 y 31 entradas * de 12 bytes (dos u16 a 0, un float = D_003B1A4C y un dword a 0). Devuelve 1 (AL). * Convención: obj en EDX. */
#include "decomp/decomp.h"

extern uint32_t D_003B1A4C;

uint8_t fn_00018220(uint32_t o)
{
    XB_COV(81);
    XB_SIN_ENT("fn_00018220"); /* SINENT */
    uint32_t uno = D_003B1A4C;
    int b, k;
    for (b = 0; b < 4; b++) {
        uint32_t q = o + 0x52A + b * 0x188;
        U32(q, -10) = 0;
        U32(q, -6) = 0;
        for (k = 0; k < 0x1F; k++) {
            uint32_t e = q + k * 12;
            U16(e, -2) = 0;
            U16(e, 0) = 0;
            U32(e, 2) = uno;
            U32(e, 6) = 0;
        }
    }
    return 1;
}
