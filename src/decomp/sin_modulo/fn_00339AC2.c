// @difftest args=s0:u32 ret=u32 calls=fn_003398BC:s0,s1,s2,s3,s4,s5:pop
/* 0x00339AC2 — función envoltorio que invoca fn_003398BC pasando 0x0041D04C, 0,
 * el argumento recibido en la pila y tres ceros. Convención: stdcall (ret 4),
 * argumento en la pila (s0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00339AC2(uint32_t a0)
{
    return fn_003398BC(0x0041D04C, 0, a0, 0, 0, 0);
}
