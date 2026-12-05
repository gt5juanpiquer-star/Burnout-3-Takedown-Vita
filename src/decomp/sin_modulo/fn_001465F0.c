// @difftest args=ebx:ptr,edi:u32 ret=void
/* 0x001465F0 — registra al objeto k en la tabla de 16 entradas de 0x5C bytes (+0x13F0): si ya está,
 * su estado (+0x13F4) pasa a 5; si no, ocupa la primera libre. Convención: obj en EBX, k en EDI. */
/* NOMBRE: (sin nombre) — registra al objeto k en la tabla de 16 entradas de 0x5C bytes (+0x13F0): si ya está, * su estado (+0x13F4) pasa a 5; si no, ocupa la primera libre. Convención: obj en EBX, k en EDI. */
#include "decomp/decomp.h"

void fn_001465F0(uint32_t o, uint32_t k)
{
    XB_COV(559);
    XB_SIN_ENT("fn_001465F0"); /* SINENT */
    int32_t i, libre = -1;
    for (i = 0; i < 0x10; i++) {
        uint32_t v = U32(o, 0x13F0 + i * 0x5C);
        if (v == k) { U32(o, 0x13F4 + i * 0x5C) = 5; return; }
        if (libre == -1 && v == 0) libre = i;
    }
    if (libre != -1 && libre < 0x10) U32(o, 0x13F0 + libre * 0x5C) = k;
}
