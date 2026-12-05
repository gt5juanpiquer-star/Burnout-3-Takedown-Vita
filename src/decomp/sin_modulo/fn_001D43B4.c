// @difftest args=s0:u32,s1:u32,s2:u32 ret=u32 calls=fn_001D56A3:s0,s1,s2,s3,s4,s5:pop|fn_001D1D13:s0:pop
/* 0x001D43B4 — ajusta flags y tamaños de búfer y delega en fn_001D56A3;
 * si falla (devuelve 0), llama a fn_001D1D13 con código de error 8;
 * devuelve el resultado de fn_001D56A3.
 * Convención: stdcall (tres argumentos en pila, ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D43B4(uint32_t a0, uint32_t a1, uint32_t a2)
{
    uint32_t eax = (a0 & 5) | 0x1000;
    uint32_t edx = a2;

    if (edx >= 0x1000) {
        if (a1 > edx) {
            edx = a1;
        }
    } else if (edx == 0) {
        eax |= 2;
    } else {
        edx = 0x1000;
        if (a1 > edx) {
            edx = a1;
        }
    }

    uint32_t esi = fn_001D56A3(eax, 0, edx, a1, 0, 0);
    if (esi == 0) {
        fn_001D1D13(8);
    }
    return esi;
}
