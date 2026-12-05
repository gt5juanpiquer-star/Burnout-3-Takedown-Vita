// @difftest args=eax:ptr ret=void calls=fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop
/* 0x00141B80 — llama a fn_00141350 con el objeto de +0x78, el par de identificadores 0xF95C0000/0x5975A035, los
 * floats 1 y 1 y dos ceros. Convención: o en EAX. */
/* NOMBRE: (sin nombre) — llama a fn_00141350 con el objeto de +0x78, el par de identificadores 0xF95C0000/0x5975A035, los * floats 1 y 1 y dos ceros. Convención: o en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00141B80(uint32_t o)
{
    XB_COV(541);
    XB_SIN_ENT("fn_00141B80"); /* SINENT */
    fn_00141350(U32(o, 0x78), 0xF95C0000u, 0x5975A035u, 0x3F800000u, 0x3F800000u, 0, 0);
}
