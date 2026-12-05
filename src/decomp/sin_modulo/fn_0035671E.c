// @difftest args=ecx:ptr,eax:idx ret=void
/* 0x0035671E — inicializa tres rampas lineales de 256 bytes (0..255) en el desplazamiento
 * 0x1DC + idx * 0x300 del objeto.
 * Convención: objeto en ECX, idx en EAX. */
#include "decomp/decomp.h"

void fn_0035671E(uint32_t obj, uint32_t idx)
{
    uint32_t base = obj + idx * 0x300 + 0x1DC;
    uint32_t i;
    for (i = 0; i < 0x100; i++) {
        U8(base, i) = (uint8_t)i;
        U8(base + 0x100, i) = (uint8_t)i;
        U8(base + 0x200, i) = (uint8_t)i;
    }
}
