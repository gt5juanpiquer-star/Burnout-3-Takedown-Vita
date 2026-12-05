// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u64
/* 0x0024B590 — división entera de 64 bits sin signo (rutina de biblioteca CRT _aulldvrm):
 * calcula a / b y a % b, devolviendo el cociente de 64 bits en EDX:EAX (y el resto en EBX:ECX).
 * Convención: stdcall en la pila (a_lo, a_hi, b_lo, b_hi; ret 16), retorno uint64_t en EDX:EAX. */
#include "decomp/decomp.h"

uint64_t fn_0024B590(uint32_t a_lo, uint32_t a_hi, uint32_t b_lo, uint32_t b_hi)
{
    uint64_t a = ((uint64_t)a_hi << 32) | (uint64_t)a_lo;
    uint64_t b = ((uint64_t)b_hi << 32) | (uint64_t)b_lo;
    return a / b;
}
