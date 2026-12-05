// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_001D1932:s0,s1,s2:pop
/* 0x001D19C8 — delega en fn_001D1932 pasando un tercer parámetro en 0.
 * Convención: stdcall (ret 8), dos argumentos en la pila. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D19C8(uint32_t a, uint32_t b)
{
    return fn_001D1932(a, b, 0);
}
