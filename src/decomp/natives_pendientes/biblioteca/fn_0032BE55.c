// @difftest args=ecx:ptr,s0:u32,s1:u32,s2:u32 ret=void calls=fn_0031B867:s0:pop
/* 0x0032BE55 — constructor de un objeto de 0x38 bytes: pone a cero las 14 palabras, guarda a en
 * +0x10 y c en +0x30, registra el objeto con fn_0031B867 y escribe las dos vtables (0x0032BDB2 en
 * +0, 0x0032A6BD en +4) y b en +8. Convención: thiscall (ECX), tres argumentos en la pila (ret 0xC). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0032BE55(uint32_t o, uint32_t a, uint32_t b, uint32_t c)
{
    int i;
    for (i = 0; i < 0xE; i++) U32(o, i * 4) = 0;
    U32(o, 0x10) = a;
    U32(o, 0x30) = c;
    fn_0031B867(o);
    U32(o, 0) = 0x0032BDB2u;
    U32(o, 4) = 0x0032A6BDu;
    U32(o, 8) = b;
}
