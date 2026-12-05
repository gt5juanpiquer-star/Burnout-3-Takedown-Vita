// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr calls=fn_0034F950:esi|fn_00355EA0:edi|fn_00351C80:s0,s1:pop:ptr|fn_00355C40:eax,esi
/* 0x003554D0 — guarda v en 0x00360158, llama a fn_0034F950 y fn_00355EA0 sobre el búfer de
 * comandos 0x0035FEE8 (+0 = cursor, +4 = límite), reserva espacio con fn_00351C80(lim>>1, lim) si
 * cursor >= límite y actualiza el cursor con fn_00355C40.
 * Convención: v en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_003554D0(uint32_t v)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    U32(0x00360158, 0) = v;
    fn_0034F950(esi);
    fn_00355EA0(esi);
    uint32_t eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_00351C80)(lim >> 1, lim);
    }
    U32(esi, 0) = fn_00355C40(eax, esi);
}
