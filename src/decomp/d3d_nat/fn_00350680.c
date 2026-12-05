// @difftest args=s0:u32,s1:u32,s2:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr
/* 0x00350680 — añade una entrada de tres palabras (a*8 + 0x81880, b, c) al búfer de comandos
 * apuntado por 0x0035FEE8 (+0 = cursor, +4 = límite), reservando espacio con
 * fn_00351C80(lim>>1, lim) si cursor >= límite; avanza el cursor 12 bytes.
 * Convención: tres argumentos en la pila (ret 0xC). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00350680_nat(uint32_t a, uint32_t b, uint32_t c)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_00351C80)(lim >> 1, lim);
    }
    U32(eax, 0) = a * 8 + 0x81880;
    U32(eax, 4) = b;
    U32(eax, 8) = c;
    eax += 0xC;
    U32(esi, 0) = eax;
}
