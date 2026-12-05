// @difftest args=esi:ptr ret=void calls=fn_00141350:eax,s0,s1,s2,s3,s4,s5:pop
/* 0x00141B20 — una sola vez (bandera +0x69): llama a fn_00141350 con el objeto de +0x78, el par de
 * identificadores 0xAC000000/0x59515DBE, los floats 1 y 1 y dos ceros. Convención: o en ESI. */
/* NOMBRE: (sin nombre) — una sola vez (bandera +0x69): llama a fn_00141350 con el objeto de +0x78, el par de * identificadores 0xAC000000/0x59515DBE, los floats 1 y 1 y dos ceros. Convención: o en ESI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00141B20(uint32_t o)
{
    XB_COV(539);
    XB_SIN_ENT("fn_00141B20"); /* SINENT */
    if (U8(o, 0x69)) return;
    fn_00141350(U32(o, 0x78), 0xAC000000u, 0x59515DBEu, 0x3F800000u, 0x3F800000u, 0, 0);
    U8(o, 0x69) = 1;
}
