// @difftest args=ebx:ptr ret=void calls=fn_00138290:edi|fn_0014A7D0:eax|fn_0014B710:esi|fn_00143820:eax|fn_00140150:eax|fn_00153E40:esi globales=D_003ECD40:u32,D_003EC61C:u32
/* 0x0013ECC0 — reinicia los subsistemas de la partida o: fn_00138290 (+0x10), fn_0014A7D0 (+0xC68),
 * fn_0014B710 (+0x1150), fn_00143820 (+0x1A90), fn_00140150 (+0x3440) y fn_00153E40 (+0x34C8);
 * borra los floats +0x34C0/+0x34C4 y los contadores +0x3D28, +0x3D2C y +0x3D34, pone +4 = +8 = 1 y
 * cambia a 0 las selecciones globales D_003ECD40 y D_003EC61C que valgan −1. Convención: o en EBX. */
/* NOMBRE: (sin nombre) — reinicia los subsistemas de la partida o: fn_00138290 (+0x10), fn_0014A7D0 (+0xC68), * fn_0014B710 (+0x1150), fn_00143820 (+0x1A90), fn_00140150 (+0x3440) y fn_00153E40 (+0x34C8); * borra los floats +0x34C0/+0x34C4 y los contadores +0x3D28, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

extern uint32_t D_003ECD40, D_003EC61C;

void fn_0013ECC0(uint32_t o)
{
    XB_COV(519);
    XB_SIN_ENT("fn_0013ECC0"); /* SINENT */
    fn_00138290(o + 0x10);
    fn_0014A7D0(o + 0xC68);
    fn_0014B710(o + 0x1150);
    fn_00143820(o + 0x1A90);
    fn_00140150(o + 0x3440);
    fn_00153E40(o + 0x34C8);
    F32(o, 0x34C0) = 0.0f;
    F32(o, 0x34C4) = 0.0f;
    if (D_003ECD40 == 0xFFFFFFFFu) D_003ECD40 = 0;
    U32(o, 8) = 1;
    U32(o, 4) = 1;
    U32(o, 0x3D28) = 0;
    U32(o, 0x3D2C) = 0;
    U32(o, 0x3D34) = 0;
    if (D_003EC61C == 0xFFFFFFFFu) D_003EC61C = 0;
}
