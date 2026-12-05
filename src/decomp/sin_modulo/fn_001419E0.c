// @difftest args=eax:ptr ret=void calls=fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop
/* 0x001419E0 — llama a fn_00141350 con el objeto de +0x7C, el par de identificadores 0x3DFE6C00/0xA6864CCE, los
 * floats 0.5 y 1 y dos ceros. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — llama a fn_00141350 con el objeto de +0x7C, el par de identificadores 0x3DFE6C00/0xA6864CCE, los * floats 0.5 y 1 y dos ceros. Convención: o en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001419E0(uint32_t o)
{
    XB_COV(535);
    XB_SIN_ENT("fn_001419E0"); /* SINENT */
    fn_00141350(U32(o, 0x7C), 0x3DFE6C00u, 0xA6864CCEu, 0x3F000000u, 0x3F800000u, 0, 0);
}
