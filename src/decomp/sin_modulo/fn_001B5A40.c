// @difftest args=ecx:ptr,s0:idx8,s1:idxm8 ret=u8
/* 0x001B5A40 — asigna un recurso y su índice (0..3) en el objeto si ambos son válidos:
 * comprueba que el recurso no sea nulo y que el índice esté en el rango [0, 3]; si se
 * cumplen ambas condiciones, guarda el recurso en +0x118, el índice en +0x11C y devuelve 1;
 * en caso contrario devuelve 0. Convención: thiscall (ECX), argumentos en la pila (ret 8). */
#include "decomp/decomp.h"

uint8_t fn_001B5A40(uint32_t o, uint32_t val, int32_t idx)
{
    if (val != 0 && idx >= 0 && idx < 4) {
        U32(o, 0x118) = val;
        U32(o, 0x11C) = (uint32_t)idx;
        return 1;
    }
    return 0;
}
