// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u64
/* 0x002461A0 — resto de la división de enteros de 64 bits con signo (_allrem del CRT).
 * Convención: dividendo (a_lo, a_hi) y divisor (b_lo, b_hi) en la pila (ret 16);
 * devuelve el resto de 64 bits en EDX:EAX. */
#include "decomp/decomp.h"

uint64_t fn_002461A0(uint32_t a_lo, uint32_t a_hi, uint32_t b_lo, uint32_t b_hi)
{
    int64_t a = (int64_t)(((uint64_t)a_hi << 32) | (uint64_t)a_lo);
    int64_t b = (int64_t)(((uint64_t)b_hi << 32) | (uint64_t)b_lo);
    return (uint64_t)(a % b);
}
