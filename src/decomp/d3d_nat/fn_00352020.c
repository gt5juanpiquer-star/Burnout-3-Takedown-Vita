// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr
/* 0x00352020 — escribe el valor v en la primera palabra del objeto apuntado por el global
 * D_0035FEE8 y lo deja en EAX. Convención: stdcall (v en la pila, ret 4). */
#include "decomp/decomp.h"

uint32_t fn_00352020_nat(uint32_t v)
{
    U32(U32(0x0035FEE8, 0), 0) = v;
    return v;
}
