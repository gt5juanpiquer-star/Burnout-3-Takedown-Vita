// @difftest args=ecx:ptr ret=void
/* 0x00342106 — escribe registros MMIO (0xFEF00xxx): +0x110 = U32(this, 0x210) | 0x10000;
 * +0x84 = 1; +0x94 = 1; +0x144 = 3. Convención: this en ECX, sin valor de retorno. */
#include "decomp/decomp.h"

void fn_00342106(uint32_t c)
{
    U32(0xFEF00110, 0) = U32(c, 0x210) | 0x10000u;
    U32(0xFEF00084, 0) = 1;
    U32(0xFEF00094, 0) = 1;
    U32(0xFEF00144, 0) = 3;
}
