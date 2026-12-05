// @difftest args=s0:u32 ret=u32 calls=fn_001D1976:s0,s1:pop
/* 0x001D19DA — Delegador a fn_001D1976 pasando el argumento recibido y 0.
 * Convención: stdcall (argumento en pila, ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D19DA(uint32_t a)
{
    return fn_001D1976(a, 0);
}
