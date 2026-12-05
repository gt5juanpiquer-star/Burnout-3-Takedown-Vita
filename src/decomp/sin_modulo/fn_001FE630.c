// @difftest args=s0:ptr,s1:ptr ret=u32
/* 0x001FE630 — compara dos bloques de 16 bytes (memcmp de 16 bytes): devuelve 0
 * si los punteros coinciden o si los 16 bytes son iguales, 0xFFFFFFFF (-1) si a < b
 * y 1 si a > b. Convención: argumentos a y b en la pila (cdecl, ret). */
#include "decomp/decomp.h"

uint32_t fn_001FE630(uint32_t a, uint32_t b)
{
    int i;
    if (a == b) return 0;
    for (i = 0; i < 16; i++) {
        uint8_t ca = U8(a, i);
        uint8_t cb = U8(b, i);
        if (ca != cb) {
            return ca < cb ? 0xFFFFFFFFu : 1;
        }
    }
    return 0;
}
