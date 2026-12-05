// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr
/* 0x00354D60 — añade una entrada de dos palabras (0x41E6C, v - 0x200) al búfer de comandos apuntado
 * por 0x0035FEE8 (+0 = cursor, +4 = límite), reservando espacio con fn_00351C80(lim>>1, lim) si
 * cursor >= límite; avanza el cursor 8 bytes y guarda v en 0x00360168.
 * Convención: v en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00354D60(uint32_t v)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_00351C80)(lim >> 1, lim);
    }
    U32(eax, 0) = 0x41E6C;
    U32(eax, 4) = v - 0x200;
    eax += 8;
    U32(esi, 0) = eax;
    U32(0x00360168, 0) = v;
}
