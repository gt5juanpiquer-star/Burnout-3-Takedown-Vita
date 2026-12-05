// @difftest args=eax:ptr ret=void calls=fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop
/* 0x00141AF0 — llama a fn_00141350 con el objeto de +0x78, el par de identificadores 0x9C000000/0xB929D77B, los
 * floats 1 y 1 y dos ceros. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — llama a fn_00141350 con el objeto de +0x78, el par de identificadores 0x9C000000/0xB929D77B, los * floats 1 y 1 y dos ceros. Convención: o en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00141AF0(uint32_t o)
{
    XB_COV(538);
    XB_SIN_ENT("fn_00141AF0"); /* SINENT */
    fn_00141350(U32(o, 0x78), 0x9C000000u, 0xB929D77Bu, 0x3F800000u, 0x3F800000u, 0, 0);
}
