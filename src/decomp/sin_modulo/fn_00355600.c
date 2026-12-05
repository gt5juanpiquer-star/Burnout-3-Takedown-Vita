// @difftest args=s0:u32 ret=u32 calls=fn_003555B0:s0
/* 0x00355600 — guarda el argumento en el global 0x00360128 y salta a fn_003555B0 pasando
 * como argumento el valor del global 0x00360124. Convención: argumento en la pila ([esp + 4], cdecl). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00355600(uint32_t a)
{
    U32(0x00360128, 0) = a;
return fn_003555B0(U32(0x00360124, 0));
}
