// @difftest args=s0:u32 ret=void calls=fn_00245154:|fn_00248907:
/* 0x0024518C — reseteo de punto flotante del CRT: llama a fn_00245154 y, si el
 * argumento en pila es distinto de cero, a fn_00248907; limpia excepciones de
 * la FPU (fnclex). Convención: cdecl, argumento en la pila (ret 0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0024518C(uint32_t a0)
{
    fn_00245154();
    if (a0) {
        fn_00248907();
    }
}
