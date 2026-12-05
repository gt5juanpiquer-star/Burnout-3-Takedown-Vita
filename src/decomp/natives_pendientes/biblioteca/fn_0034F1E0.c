// @difftest args=eax:ptr,ecx:idx ret=void globales=D_0035FEE8:ptr cases=6000 min=229
/* 0x0034F1E0 — procesa una lista de paquetes/comandos de renderizado a partir de +0x114:
 * si el conteo es 1, actualiza la dirección base de destino (índice << 4 + 0x00360198);
 * si el comando es 0x0B00, copia el bloque de dwords a la ranura del canal (D_0035FEE8 +
 * c * 16 + 0x10A8); en otro caso, lo copia a la dirección base actual. Avanza hasta
 * encontrar una cabecera en 0. Convención: objeto en EAX, índice en ECX. */
#include "decomp/decomp.h"

void fn_0034F1E0(uint32_t a, uint32_t c)
{
    uint32_t dst2 = U32(0x0035FEE8, 0) + (c << 4) + 0x10A8;
    uint32_t dst1 = 0;
    uint32_t p = a + 0x114;

    do {
        uint32_t hdr = U32(p, 0);
        uint32_t cnt = hdr >> 18;
        p += 4;
        if (cnt == 1) {
            dst1 = (U32(p, 0) << 4) + 0x00360198;
        } else {
            uint32_t i;
            if ((hdr & 0xFFFF) == 0x0B00) {
                for (i = 0; i < cnt; i++) {
                    U32(dst2, i * 4) = U32(p, i * 4);
                }
                dst2 += cnt * 4;
            } else {
                for (i = 0; i < cnt; i++) {
                    U32(dst1, i * 4) = U32(p, i * 4);
                }
                dst1 += cnt * 4;
            }
        }
        p += cnt * 4;
    } while (U32(p, 0) != 0);
}
