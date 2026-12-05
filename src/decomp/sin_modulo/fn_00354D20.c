// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr
/* 0x00354D20 — añade una entrada de tres palabras (0x80320, v, v) al búfer de comandos apuntado por
 * 0x0035FEE8 (+0 = cursor, +4 = límite), reservando espacio con fn_00351C80(lim>>1, lim) si
 * cursor >= límite; avanza el cursor 12 bytes y guarda v en 0x00360154.
 * Convención: v en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00354D20(uint32_t v)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_00351C80)(lim >> 1, lim);
    }
    U32(eax, 0) = 0x80320;
    U32(eax, 4) = v;
    U32(eax, 8) = v;
    eax += 0xC;
    U32(esi, 0) = eax;
    U32(0x00360154, 0) = v;
}
