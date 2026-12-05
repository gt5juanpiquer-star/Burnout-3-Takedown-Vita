// @difftest args=s0:idx ret=s32
/* 0x001E4B30 — calcula el piso de log2 (posición del bit más significativo) de un
 * entero mediante desplazamientos sucesivos a la derecha; devuelve -1 si el valor es 0.
 * Convención: argumento en la pila ([esp + 4]), cdecl. */
#include "decomp/decomp.h"

int32_t fn_001E4B30(int32_t val)
{
    int32_t r = -1;
    while (val != 0) {
        val >>= 1;
        r++;
    }
    return r;
}
