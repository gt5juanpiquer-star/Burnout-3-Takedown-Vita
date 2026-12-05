// @difftest args=eax:ptr,edx:ptr ret=u8 calls=fn_001A5B30:edi,fs0,s1:pop globales=D_00649F48:idx2 campos=a1+0x8:idx8 cases=3000
/* 0x001A5A20 — asigna al grupo o la definición de rutas d: borra los tiempos +0x9C..+0x108, guarda d en
 * +0x40, marca forzado (byte +0x114) si d tiene los bits 0-1 de +0xC, borra +0x94 y +0x98 y, por cada
 * una de las n rutas de d (+8), sus campos +0x48, +0x50 y +0x54 (registros de 0x14) y su índice
 * +0x10C + i. Si no hay repetición (D_00649F48), recalcula los tiempos (fn_001A5B30(o, 0.0, 0)).
 * Devuelve 1. Convención: o en EAX, d en EDX; devuelve AL. */
/* NOMBRE: (sin nombre) — `FUN_001A5680` @0x001A5680 parks the row pointer at `record+0x40` and derives */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint8_t D_00649F48;

uint8_t fn_001A5A20(uint32_t o, uint32_t d)
{
    XB_COV(922);
    XB_SIN_ENT("fn_001A5A20"); /* SINENT */
    uint32_t i;
    int32_t k;
    for (i = 0x9C; i <= 0x108; i += 4) U32(o, i) = 0;
    U32(o, 0x40) = d;
    U8(o, 0x114) = (U8(d, 0xC) & 3) ? 1 : 0;
    U32(o, 0x94) = 0;
    U32(o, 0x98) = 0;
    for (k = 0; k < S32(d, 8); k++) {
        U32(o, 0x48 + (uint32_t)k * 0x14) = 0;
        U32(o, 0x50 + (uint32_t)k * 0x14) = 0;
        U32(o, 0x54 + (uint32_t)k * 0x14) = 0;
        U8(o, 0x10C + (uint32_t)k) = 0;
    }
    if (!D_00649F48) fn_001A5B30(o, 0.0f, 0);
    return 1;
}
