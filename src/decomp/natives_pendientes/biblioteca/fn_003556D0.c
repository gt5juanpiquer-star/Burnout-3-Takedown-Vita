// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr
/* 0x003556D0 — guarda un valor en el campo +0x790 del objeto global apuntado por D_0035FEE8 y en
 * el global D_00360118, y activa el bit 0x4000 en el estado D_0035FEF0. Convención: stdcall (ret 4),
 * valor en la pila. */
#include "decomp/decomp.h"

void fn_003556D0(uint32_t val)
{
    uint32_t obj = U32(0x0035FEE8, 0);
    U32(obj, 0x790) = val;
    U32(0x0035FEF0, 0) |= 0x4000;
    U32(0x00360118, 0) = val;
}
