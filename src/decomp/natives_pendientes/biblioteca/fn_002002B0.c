// @difftest args=s0:u32 ret=u8
/* 0x002002B0 — busca el índice del bit menos significativo activo (0..31) en una
 * máscara de 32 bits; si no hay ningún bit activo devuelve 32.
 * Convención: cdecl, valor en la pila ([esp+4]), retorno en AL. */
#include "decomp/decomp.h"

uint8_t fn_002002B0(uint32_t val)
{
    uint8_t i;
    for (i = 0; i < 32; i++) {
        if (val & (1u << i)) {
            break;
        }
    }
    return i;
}
