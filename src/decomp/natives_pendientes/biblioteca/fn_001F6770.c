// @difftest args=s0:ptr,s1:u32,s2:idx8 ret=u32 campos=a0+4:idx,a0+0xc:ptr
/* 0x001F6770 — añade una entrada al búfer de s0_0: escribe s1_1 y s2_2 en la posición indicada por el
 * contador s0_0 + 4 (elementos de 12 bytes: +0 = s1_1, +4 = s2_2); si s2_2 está comprendido entre 1 y 4,
 * activa la bandera s0_0 + 0x10 = 1; finalmente incrementa el contador s0_0 + 4 y devuelve su valor
 * anterior. Convención: argumentos en la pila (cdecl, ret 0). */
#include "decomp/decomp.h"

uint32_t fn_001F6770(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2)
{
    uint32_t idx = U32(s0_0, 4);
    uint32_t entry = U32(s0_0, 0xC) + idx * 12;
    U32(entry, 0) = s1_1;
    U32(entry, 4) = s2_2;
    if ((int32_t)s2_2 > 0 && (int32_t)s2_2 < 5) {
        U32(s0_0, 0x10) = 1;
    }
    uint32_t ret = U32(s0_0, 4);
    U32(s0_0, 4) = ret + 1;
    return ret;
}
