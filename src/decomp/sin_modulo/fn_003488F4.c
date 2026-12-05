// @difftest args=ecx:ptr,s0:u32 ret=void calls=fn_00341CB6:ecx,s0:pop|fn_00341C99:ecx,s0:pop|fn_003415EE:ecx,s0,s1:pop
/* 0x003488F4 — limpia una tabla de 64 entradas a partir de +0x2A0: para cada entrada con valor
 * no nulo en +8 llama a fn_00341CB6 o fn_00341C99 según arg1, pone a cero +0x294 y +0x298,
 * guarda +0x2A0 en +0x29C, llena con ceros 0x600 bytes desde +0x2A0 y llama a fn_003415EE.
 * Convención: thiscall (ECX), arg1 en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_003488F4(uint32_t obj, uint32_t arg1)
{
    uint32_t edi = obj + 0x2A0;
    uint32_t ebx = edi + 8;
    int i;

    for (i = 0; i < 0x40; i++) {
        if (U32(ebx, 0) != 0) {
            if (arg1 != 0) {
                fn_00341CB6(ebx, obj);
            } else {
                fn_00341C99(ebx, obj);
            }
        }
        ebx += 0x18;
    }

    U32(obj, 0x294) = 0;
    U32(obj, 0x298) = 0;
    U32(obj, 0x29C) = edi;

    for (i = 0; i < 0x600; i += 4) {
        U32(edi, i) = 0;
    }

    fn_003415EE(obj, obj + 0x8A0, 0xFFFFFFFFu);
}
