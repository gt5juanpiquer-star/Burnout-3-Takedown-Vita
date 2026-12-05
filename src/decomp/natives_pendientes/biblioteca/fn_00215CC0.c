// @difftest args=s0:u32,s1:u32 ret=u32
/* 0x00215CC0 — busca o inserta un par de enteros (a, b) en una tabla global de 16 entradas en 0x0041D118:
 * si el par ya existe devuelve 0xFFFFFFFF (-1), si encuentra una ranura libre (clave 0) guarda el par
 * y devuelve 0, y si la tabla está llena devuelve 0xFFFFFFFE (-2).
 * Convención: cdecl, argumentos en la pila (ret). */
#include "decomp/decomp.h"

uint32_t fn_00215CC0(uint32_t a, uint32_t b)
{
    uint32_t i;
    for (i = 0; i < 16; i++) {
        uint32_t ecx = U32(0x0041D118, i * 8);
        if (ecx == a) {
            if (U32(0x0041D118, i * 8 + 4) == b) {
                return 0xFFFFFFFFu;
            }
        }
        if (ecx == 0) {
            U32(0x0041D118, i * 8 + 4) = b;
            U32(0x0041D118, i * 8) = a;
            return 0;
        }
    }
    return 0xFFFFFFFEu;
}
