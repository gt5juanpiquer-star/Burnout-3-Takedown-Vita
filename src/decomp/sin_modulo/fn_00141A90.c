// @difftest args=eax:ptr ret=void calls=fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop
/* 0x00141A90 — llama a fn_00141350 con el objeto de +0x78, el par de identificadores 0x36200000/0x96695B99, los
 * floats 1 y 1 y dos ceros. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — llama a fn_00141350 con el objeto de +0x78, el par de identificadores 0x36200000/0x96695B99, los * floats 1 y 1 y dos ceros. Convención: o en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00141A90(uint32_t o)
{
    XB_COV(537);
    XB_SIN_ENT("fn_00141A90"); /* SINENT */
    fn_00141350(U32(o, 0x78), 0x36200000u, 0x96695B99u, 0x3F800000u, 0x3F800000u, 0, 0);
}
