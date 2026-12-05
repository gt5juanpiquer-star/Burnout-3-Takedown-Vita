// @difftest args=esi:ptr ret=u8
/* 0x001B46B0 — inicializa el gestor de red: 8 ranuras de 0x154 bytes (par = i/2, lado = i & 1,
 * estado 0xD), colas vacías y marcas a 0xFF. Devuelve 1 (AL). Convención: gestor en ESI. */
/* NOMBRE: (sin nombre) — inicializa el gestor de red: 8 ranuras de 0x154 bytes (par = i/2, lado = i & 1, * estado 0xD), colas vacías y marcas a 0xFF. Devuelve 1 (AL). Convención: gestor en ESI. */
#include "decomp/decomp.h"

uint8_t fn_001B46B0(uint32_t g)
{
    XB_COV(1011);
    XB_SIN_ENT("fn_001B46B0"); /* SINENT */
    uint32_t i;
    for (i = 0; i < 8; i++) {
        uint32_t e = g + 0xC + i * 0x154;
        U8(e, 0x126) = (uint8_t)(i >> 1);
        U32(e, -4) = 0;
        U8(e, 0) = 0;
        U8(e, 0x127) = (uint8_t)(i & 1);
        U32(e, 0x12C) = 0xD;
        U32(e, 0x130) = 1;
        U32(e, 0x128) = 0;
    }
    U32(g, 0xAA8) = 0;
    U32(g, 0xBD8) = 0;
    U32(g, 0xBDC) = 0;
    U8(g, 0xAAC) = 0x75;
    U8(g, 0xBD2) = 0xFF;
    U8(g, 0xBD3) = 0xFF;
    U32(g, (8 * 0x55 + 0x4D) * 4) = 0;
    U32(g, 0xBFC) = g + 0xAA8;
    U32(g, 0xC0C) = 0;
    U32(g, 0xC08) = 0;
    U32(g, 0) = 0;
    U32(g, 4) = 0xFFFFFFFFu;
    return 1;
}
