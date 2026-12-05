// @difftest args=s0:u32,s1:u32 ret=void calls=fn_001D033A:s0:pop|fn_001D4459:s0:pop
/* 0x001D2CD9 — despachador: si el bit 31 de s1 está activo llama a fn_001D033A(s0), si no a
 * fn_001D4459(s0) y devuelve lo que este último devuelva. fn_001D033A está declarada void en
 * protos.h, así que por esa rama no hay valor de retorno que propagar (se devuelve 0).
 * Convención: s0 y s1 en la pila (ret 8); los dos llamados limpian su argumento (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D2CD9(uint32_t s0_0, uint32_t s1_1)
{
    if (s1_1 & 0x80000000u) {
        fn_001D033A(s0_0);
        return 0;
    }
    return fn_001D4459(s0_0);
}
