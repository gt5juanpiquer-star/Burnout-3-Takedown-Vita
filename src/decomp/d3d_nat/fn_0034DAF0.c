// @difftest args=s0:ptr ret=void globales=D_0035FEE8:ptr
/* 0x0034DAF0 — copia 17 dwords (0x44 bytes) desde src a [D_0035FEE8] + 0xF00 y activa los
 * bits 0x9000 de la palabra D_0035FEF0. Convención: src en la pila (ret 4). */
#include "decomp/decomp.h"

void fn_0034DAF0_nat(uint32_t src)
{
    uint32_t dst = U32(0x0035FEE8, 0) + 0xF00u;
    uint32_t i;
    for (i = 0; i < 0x11; i++) {
        U32(dst, i * 4) = U32(src, i * 4);
    }
    U32(0x0035FEF0, 0) = U32(0x0035FEF0, 0) | 0x9000u;
}
