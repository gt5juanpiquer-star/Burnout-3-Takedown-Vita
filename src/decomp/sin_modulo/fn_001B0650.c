// @difftest args=ecx:ptr ret=void min=250
/* 0x001B0650 — reubica: +0x20 y +0x24 (si no son 0) pasan a direcciones, y los dos primeros
 * campos de las n (u16 en +0x28) entradas de 16 bytes de +0x24 suman su propia dirección.
 * Convención: bloque en ECX. */
/* NOMBRE: (sin nombre) — `FUN_001b02b0` relinks the collision header (below). The per-frame unit || ### Collision header + kd-tree (relinker FUN_001b02b0) */
#include "decomp/decomp.h"

void fn_001B0650(uint32_t b)
{
    XB_COV(979);
    XB_SIN_ENT("fn_001B0650"); /* SINENT */
    uint16_t i;
    if (U32(b, 0x20)) U32(b, 0x20) += (uint32_t)(uintptr_t)b;
    if (U32(b, 0x24)) U32(b, 0x24) += (uint32_t)(uintptr_t)b;
    for (i = 0; i < U16(b, 0x28); i++) {
        uint32_t e = (uint32_t)(uintptr_t)(i * 0x10u + U32(b, 0x24));
        U32(e, 0x0) += (uint32_t)(uintptr_t)e;
        U32(e, 0x4) += (uint32_t)(uintptr_t)e;
    }
}
