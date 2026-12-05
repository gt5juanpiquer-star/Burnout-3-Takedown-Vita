// @difftest args=esi:ptr ret=u32
/* 0x0034CDB0 — calcula el tamaño en bytes del búfer de una textura o superficie
 * según el descriptor en ESI (+0x10, +0x13, +0xC y formato en +0xD).
 * Convención: puntero al descriptor en ESI, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_0034CDB0(uint32_t esi)
{
    if (U32(esi, 0x10) != 0) {
        return (uint32_t)(U8(esi, 0x13) + 1) << 6;
    }

    uint32_t edx = 1u << ((U32(esi, 0xC) >> 20) & 0xFu);
    uint8_t fmt = U8(esi, 0xD);

    if (fmt == 0xC) {
        return edx + edx;
    }
    if (fmt == 0xE || fmt == 0xF) {
        return edx * 4;
    }
    return ((uint32_t)(U8(0x0035C1A8, fmt) & 0x3Cu) * edx) >> 3;
}
