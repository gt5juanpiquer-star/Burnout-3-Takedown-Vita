// @difftest args=s0:idx8,s1:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr
/* 0x00355960 — añade una entrada de dos palabras (i * 4 + 0x40AE0, v) al búfer de comandos apuntado
 * por 0x0035FEE8 (+0 = cursor, +4 = límite), reservando espacio con fn_00351C80(lim>>1, lim) si
 * cursor >= límite; avanza el cursor 8 bytes y guarda v en 0x0035D8B0 + (i << 7).
 * Convención: i y v en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00355960(uint32_t i, uint32_t v)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_00351C80)(lim >> 1, lim);
    }
    U32(eax, 0) = i * 4 + 0x40AE0;
    U32(eax, 4) = v;
    eax += 8;
    U32(esi, 0) = eax;
    U32(0x0035D8B0, i << 7) = v;
}
