// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32
/* 0x00244B00 — multiplicación de enteros de 64 bits (_allmul de la CRT de MSVC).
 * Calcula (s1:s0) * (s3:s2) devolviendo el resultado de 64 bits en EDX:EAX;
 * la firma del proyecto recoge los 32 bits bajos en EAX.
 * Convención: stdcall con 4 argumentos en la pila (ret 0x10). */
#include "decomp/decomp.h"

uint32_t fn_00244B00(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2, uint32_t s3_3)
{
    uint64_t a = ((uint64_t)s1_1 << 32) | s0_0;
    uint64_t b = ((uint64_t)s3_3 << 32) | s2_2;
    return (uint32_t)(a * b);
}
