// @difftest args=s0:u32 ret=u32 calls=fn_0033671A:s0,s1,s2,s3,s4,s5,s6,s7,s8,s9:pop
/* 0x00326D50 — llamada envoltorio a fn_0033671A (biblioteca) pasando el argumento recibido
 * y nueve parámetros fijos de configuración.
 * Convención: stdcall (un argumento en la pila, ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00326D50(uint32_t a0)
{
    return fn_0033671A(a0, 0x10000, 0x400, 0x1000, 0x33, 0x773150, 0x773220, 0x7732f0, 0x7733c0, 0x3562726B);
}
