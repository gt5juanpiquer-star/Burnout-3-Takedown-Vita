// @difftest args=al:s8,edx:ptr,edi:ptr ret=void
/* 0x00017CC0 — lista de los 4 vehículos (bloques de 0x188 desde +0x518) visibles para el jugador
 * j: j < 0 → todos; si su ranura (+0xB3B + j) está activa → solo el suyo; si no, todos menos los de
 * las ranuras activas. Convención: j en AL, obj en EDX, out[4] en EDI. */
#include "decomp/decomp.h"

void fn_00017CC0(int8_t j, uint32_t o, uint32_t out)
{
    XB_COV(75);
    XB_SIN_ENT("fn_00017CC0"); /* SINENT */
    int i;
    if (j < 0) {
        for (i = 0; i < 4; i++) U32(out, i * 4) = (uint32_t)(uintptr_t)(o + 0x518 + i * 0x188);
        return;
    }
    if (S8(o, j + 0xB3B) != 0) {
        int8_t k;
        U32(out, 0x0) = U32(out, 0x4) = U32(out, 0x8) = U32(out, 0xC) = 0;
        k = S8(o, j + 0xB39);
        U32(out, k * 4) = (uint32_t)(uintptr_t)(o + k * 0x188 + 0x518);
        return;
    }
    for (i = 0; i < 4; i++) U32(out, i * 4) = (uint32_t)(uintptr_t)(o + 0x518 + i * 0x188);
    for (i = 0; i < 2; i++)
        if (S8(o, 0xB39 + i + 2) != 0) U32(out, (S8(o, 0xB39 + i)) * 4) = 0;
}
