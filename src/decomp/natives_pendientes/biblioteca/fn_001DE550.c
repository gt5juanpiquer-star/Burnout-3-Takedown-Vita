// @difftest args=ebx:ptr,esi:idx40 ret=u32 cases=2000
/* 0x001DE550 — rellena una tabla de manejadores de eventos: con ESI > 0 pone las ESI primeras
 * palabras de la tabla EBX a 0x24F90 (manejador por omisión) y, con ESI > 1, asigna a los 27
 * índices 1..0x1C el manejador de su evento (direcciones de las funciones 0x1DC1A0..0x1E7ED0).
 * Convención: tabla en EBX, número de entradas en ESI; devuelve 1. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001DE550(uint32_t ebx, uint32_t esi)
{
    if ((int32_t)esi > 0) {
        for (uint32_t i = 0; i < esi; i++) U32(ebx + i * 4, 0) = 0x00024F90u;
    }
    if ((int32_t)esi > 1) U32(ebx + 0x4, 0) = 0x001DDCD0u;
    if ((int32_t)esi > 1) U32(ebx + 0x28, 0) = 0x001DDEA0u;
    if ((int32_t)esi > 1) U32(ebx + 0x54, 0) = 0x001DE4B0u;
    if ((int32_t)esi > 1) U32(ebx + 0x50, 0) = 0x001DDEB0u;
    if ((int32_t)esi > 1) U32(ebx + 0x8, 0) = 0x001E4CA0u;
    if ((int32_t)esi > 1) U32(ebx + 0xC, 0) = 0x001E4FA0u;
    if ((int32_t)esi > 1) U32(ebx + 0x1C, 0) = 0x001E5C30u;
    if ((int32_t)esi > 1) U32(ebx + 0x18, 0) = 0x001E5680u;
    if ((int32_t)esi > 1) U32(ebx + 0x14, 0) = 0x001DD180u;
    if ((int32_t)esi > 1) U32(ebx + 0x10, 0) = 0x001DCF30u;
    if ((int32_t)esi > 1) U32(ebx + 0x24, 0) = 0x001E5EA0u;
    if ((int32_t)esi > 1) U32(ebx + 0x20, 0) = 0x001DD300u;
    if ((int32_t)esi > 1) U32(ebx + 0x3C, 0) = 0x001DC1A0u;
    if ((int32_t)esi > 1) U32(ebx + 0x40, 0) = 0x001DC510u;
    if ((int32_t)esi > 1) U32(ebx + 0x5C, 0) = 0x001DC690u;
    if ((int32_t)esi > 1) U32(ebx + 0x60, 0) = 0x001DC720u;
    if ((int32_t)esi > 1) U32(ebx + 0x38, 0) = 0x001E7E90u;
    if ((int32_t)esi > 1) U32(ebx + 0x34, 0) = 0x001E7E70u;
    if ((int32_t)esi > 1) U32(ebx + 0x44, 0) = 0x001E7AF0u;
    if ((int32_t)esi > 1) U32(ebx + 0x48, 0) = 0x001E7B30u;
    if ((int32_t)esi > 1) U32(ebx + 0x4C, 0) = 0x001E7B10u;
    if ((int32_t)esi > 1) U32(ebx + 0x2C, 0) = 0x001E7ED0u;
    if ((int32_t)esi > 1) U32(ebx + 0x30, 0) = 0x001DD310u;
    if ((int32_t)esi > 1) U32(ebx + 0x64, 0) = 0x001E6AD0u;
    if ((int32_t)esi > 1) U32(ebx + 0x6C, 0) = 0x001E6B70u;
    if ((int32_t)esi > 1) U32(ebx + 0x68, 0) = 0x001E6E20u;
    if ((int32_t)esi > 1) U32(ebx + 0x70, 0) = 0x001DD270u;
    return 1;
}

