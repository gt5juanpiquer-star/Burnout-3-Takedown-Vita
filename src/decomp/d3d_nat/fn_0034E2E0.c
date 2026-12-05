// @difftest args= ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr
/* 0x0034E2E0 — añade una entrada de tres palabras (0x817C8, 1, 1) al búfer de comandos apuntado
 * por 0x0035FEE8 (+0 = cursor, +4 = límite), reservando espacio con fn_00351C80(lim>>1, lim) si
 * cursor >= límite; avanza el cursor 12 bytes.
 * Convención: sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0034E2E0_nat(void)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_00351C80)(lim >> 1, lim);
    }
    U32(eax, 0) = 0x817C8;
    U32(eax, 4) = 1;
    U32(eax, 8) = 1;
    eax += 0xC;
    U32(esi, 0) = eax;
}
