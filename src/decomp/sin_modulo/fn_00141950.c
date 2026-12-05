// @difftest args=eax:ptr ret=void calls=fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop
/* 0x00141950 — llama a fn_00141350 con el objeto de +0x7C, el par de identificadores 0x887C8000/0x709430F4, los
 * floats 0.35 y 1 y dos ceros. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — llama a fn_00141350 con el objeto de +0x7C, el par de identificadores 0x887C8000/0x709430F4, los * floats 0.35 y 1 y dos ceros. Convención: o en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00141950(uint32_t o)
{
    XB_COV(533);
    XB_SIN_ENT("fn_00141950"); /* SINENT */
    fn_00141350(U32(o, 0x7C), 0x887C8000u, 0x709430F4u, 0x3EB33333u, 0x3F800000u, 0, 0);
}
