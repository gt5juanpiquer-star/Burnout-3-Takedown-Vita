// @difftest args=ecx:ptr,s0:ptr,s1:ptr,s2:ptr ret=void calls=fn_00360E15:ecx
/* 0x0036112E — calcula las máscaras de bits para entrelazar dos dimensiones/canales (formato
 * swizzle/Morton): obtiene los tamaños de a y b mediante fn_00360E15; para los primeros
 * min(val1, val2) bits asigna bits alternos (0x55555555 y 0xAAAAAAAA) y el resto hasta
 * val1 + val2 a la dimensión mayor; escribe las máscaras resultantes en out1 y out2.
 * Convención: a en ECX, b, out1 y out2 en la pila (ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0036112E(uint32_t a, uint32_t b, uint32_t out1, uint32_t out2)
{
    uint32_t val1 = fn_00360E15(a);
    uint32_t val2 = fn_00360E15(b);
    uint32_t min_val = (val1 < val2) ? val1 : val2;
    uint32_t mask = (1u << ((min_val * 2u) & 31u)) - 1u;
    uint32_t not_mask = ~mask;
    uint32_t edi, edx;

    if (val1 <= val2) {
        edi = mask & 0x55555555u;
    } else {
        edi = not_mask | 0x55555555u;
    }

    if (val1 >= val2) {
        edx = mask & 0xAAAAAAAAu;
    } else {
        edx = not_mask | 0xAAAAAAAAu;
    }

    uint32_t total_mask = (1u << ((val1 + val2) & 31u)) - 1u;
    U32(out1, 0) = total_mask & edi;
    U32(out2, 0) = total_mask & edx;
}
