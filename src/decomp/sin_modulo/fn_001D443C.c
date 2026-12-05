// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_001D5AC7:s0,s1,s2:pop
/* 0x001D443C — pasa a fn_001D5AC7 el global de 0x00755154, el parámetro 'a' filtrado
 * a su bit 6 reubicado ((a >> 3) & 8) y el parámetro 'b'.
 * Convención: stdcall, dos argumentos en la pila (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D443C(uint32_t a, uint32_t b)
{
    return fn_001D5AC7(U32(0x00755154, 0), (a >> 3) & 8, b);
}
