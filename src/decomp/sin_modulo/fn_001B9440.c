// @difftest args=ecx:ptr,s0:u32 ret=void
/* 0x001B9440 — reinicia/inicializa campos de un objeto (pone a cero varios offsets, a -1 cuatro
 * enteros en +0x490..+0x49C, asigna 0x003AC5F4 a +0x4B8, limpia el byte en +0x168 y la variable
 * global D_0049F908). Convención: thiscall (objeto en ECX), argumento no usado en la pila (ret 4). */
#include "decomp/decomp.h"

void fn_001B9440(uint32_t o, uint32_t dummy)
{
    (void)dummy;
    U32(o, 4) = 0;
    U32(o, 8) = 0;
    U32(o, 0x18) = 0;
    U32(o, 0x3E4) = 0;
    U32(o, 0x3E8) = 0;
    U32(o, 0x3EC) = 0;
    U32(o, 0x3F0) = 0;
    U32(o, 0x490) = 0xFFFFFFFFu;
    U32(o, 0x494) = 0xFFFFFFFFu;
    U32(o, 0x498) = 0xFFFFFFFFu;
    U32(o, 0x49C) = 0xFFFFFFFFu;
    U32(o, 0x4B8) = 0x003AC5F4u;
    U8(o, 0x168) = 0;
    U32(o, 0x4BC) = 0;
    U32(0x0049F908, 0) = 0;
}
