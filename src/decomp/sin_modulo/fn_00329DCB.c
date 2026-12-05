// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32,s3:u32,s4:u32 ret=void
/* 0x00329DCB — inicializa varios campos de un objeto: almacena los cinco argumentos
 * en +0x0C, +0x20, +0x24, +0x1C y +0x28, y pone a cero +0x2C, +0x14 y +0x18.
 * Convención: thiscall (ECX), 5 argumentos en la pila (ret 0x14). */
#include "decomp/decomp.h"

void fn_00329DCB(uint32_t o, uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    U32(o, 0x0C) = a0;
    U32(o, 0x20) = a1;
    U32(o, 0x24) = a2;
    U32(o, 0x1C) = a3;
    U32(o, 0x28) = a4;
    U32(o, 0x2C) = 0;
    U32(o, 0x14) = 0;
    U32(o, 0x18) = 0;
}
