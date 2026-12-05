// @difftest args=eax:ptr,s0:u32 ret=void calls=fn_002004E0:s0,s1|fn_001FE790:s0 campos=a0+0x4C:ptr
/* 0x001F9020 — inicializa una lista de elementos secundarios según el modo (1 u otro):
 * llama a fn_002004E0(0x007644D0, 0), obtiene la lista (+0x10 y cuenta en +0xC si modo == 1,
 * +0x14 y cuenta en +0xE en otro caso) desde el subobjeto en +0x4C, y para cada elemento fija
 * el valor retornado en +0xC, 0 en +0x10 y 0x00208B80 en +0x14, llamando a continuación a
 * fn_001FE790. Convención: objeto en EAX, modo en la pila (cdecl, ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001F9020(uint32_t o, uint32_t mode)
{
    uint32_t edi = fn_002004E0(0x007644D0, 0);
    uint32_t p = U32(o, 0x4C);
    uint32_t base;
    uint32_t count;
    uint32_t i;

    if (mode == 1) {
        base = U32(p, 0x10);
        count = U16(p, 0xC);
    } else {
        base = U32(p, 0x14);
        count = U16(p, 0xE);
    }

    for (i = 0; i < count; i++) {
        U32(base, 0xC) = edi;
        U32(base, 0x10) = 0;
        U32(base, 0x14) = 0x00208B80;
        fn_001FE790(base);
        base += 0x18;
    }
}
