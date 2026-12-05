// @difftest ret=u32 calls=fn_003579C9:
/* 0x003579E8 — busca en una tabla de 185 entradas de 12 bytes en 0x0035CB48 una entrada que
 * coincida con el valor devuelto por fn_003579C9: primero busca coincidencia en el byte alto
 * (bits 8..15), y desde la posición encontrada busca una entrada cuyo byte bajo (bits 0..7) sea
 * 0 o coincida con el byte bajo de dicho valor. Devuelve la dirección de la entrada encontrada
 * (o de la última evaluada si no se encuentra).
 * Convención: sin argumentos, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_003579E8(void)
{
    uint32_t val = fn_003579C9();
    uint32_t lo = val & 0xFF;
    uint32_t hi = val & 0xFF00;
    uint32_t edx = 0;
    uint32_t esi = 0x0035CB48;
    uint32_t res = esi;

    for (; edx < 0xB9; edx++, esi += 12) {
        res = esi;
        if ((U32(esi, 0) & 0xFF00) == hi) {
            break;
        }
    }

    if (edx < 0xB9) {
        esi = 0x0035CB48 + edx * 12;
        for (; edx < 0xB9; edx++, esi += 12) {
            uint32_t b = U32(esi, 0) & 0xFF;
            res = esi;
            if (b == 0 || b == lo) {
                break;
            }
        }
    }

    return res;
}
