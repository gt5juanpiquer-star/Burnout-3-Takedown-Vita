// @difftest args=eax:ptr ret=void
/* 0x0004E570 — copia el valor +0x64 del grupo (índice +0x1C, grupos de 0x70 en +4) al campo
 * +0xC de sus n (+0x12) entradas de 16 bytes, a partir de la +0x10, en la tabla +0x40 del grupo.
 * Convención: obj en EAX. */
/* NOMBRE: (sin nombre) — copia el valor +0x64 del grupo (índice +0x1C, grupos de 0x70 en +4) al campo * +0xC de sus n (+0x12) entradas de 16 bytes, a partir de la +0x10, en la tabla +0x40 del grupo. * Convención: obj en EAX. */
#include "decomp/decomp.h"

void fn_0004E570(uint32_t o)
{
    XB_COV(204);
    XB_SIN_ENT("fn_0004E570"); /* SINENT */
    int8_t g = S8(o, 0x1C);
    uint32_t grupos = U32(o, 4);
    int32_t i;
    for (i = 0; i < FIELD(o, 0x12, int16_t); i++) {
        uint32_t tab = U32(grupos + g * 0x70, 0x40);
        U32(tab, (FIELD(o, 0x10, int16_t) + i) * 0x10 + 0xC) = U32(U32(o, 4) + S8(o, 0x1C) * 0x70, 100);
    }
}
