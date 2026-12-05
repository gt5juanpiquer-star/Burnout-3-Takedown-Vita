// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x001D41DB — convierte un tiempo de espera en milisegundos a un LARGE_INTEGER relativo de 100 ns
 * (negativo); si ms es -1 (espera infinita), devuelve 0 sin escribir en out. Convención: stdcall
 * (out y ms en la pila, ret 8). */
#include "decomp/decomp.h"

uint32_t fn_001D41DB(uint32_t out, uint32_t ms)
{
    if (ms == 0xFFFFFFFFu) return 0;
    uint64_t val = (uint64_t)ms * 10000ull;
    uint64_t neg = 0ull - val;
    U32(out, 0) = (uint32_t)neg;
    U32(out, 4) = (uint32_t)(neg >> 32);
    return out;
}
