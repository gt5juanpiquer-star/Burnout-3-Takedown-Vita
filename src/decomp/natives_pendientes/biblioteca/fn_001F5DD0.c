// @difftest args=s0:ptr,s1:idx,s2:u32 ret=u32 campos=a0+4:ptr
/* 0x001F5DD0 — asigna un valor float (cargado con fld y guardado con fstp) en el array del
 * objeto (+4) en el índice indicado y devuelve el propio puntero al objeto. Emula la semántica
 * de fld/fstp (DAZ a cero y silenciamiento de SNaN) sobre los bits del argumento entero.
 * Convención: cdecl ([esp+4], [esp+8], [esp+0xC], ret sin desapilar); retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F5DD0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2)
{
    uint32_t val = s2_2;
    if ((val & 0x7F800000u) == 0) {
        val &= 0x80000000u;
    } else if ((val & 0x7F800000u) == 0x7F800000u && (val & 0x007FFFFFu)) {
        val |= 0x00400000u;
    }
    U32(U32(s0_0, 4), s1_1 * 4) = val;
    return s0_0;
}
