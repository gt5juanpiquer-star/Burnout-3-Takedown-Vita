// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32 ret=u32 globales=D_0036BBB4:vfn21 calls=fn_001D1D13:s0:pop
/* 0x001D02CA — llama a la importación 0x0036BBB4 (stdcall, 5 argumentos) con (a0, desde, hasta, a2, a3): si a1 == -1, desde = 0 y hasta = -1; si no, a2 se pone a 0, desde = a1 y hasta = a0 + a1 - 1. Si devuelve 0 guarda el error 8 con fn_001D1D13. Devuelve el resultado. stdcall, 4 argumentos (ret 0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D02CA(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3)
{
    typedef uint32_t (*imp_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    uint32_t desde, hasta, r;
    if (a1 == 0xFFFFFFFFu) {
        desde = 0;
        hasta = 0xFFFFFFFFu;
    } else {
        a2 = 0;
        desde = a1;
        hasta = a0 + a1 - 1;
    }
    r = XFN(imp_t, U32(0x0036BBB4, 0))(a0, desde, hasta, a2, a3);
    if (r == 0)
        fn_001D1D13(8);
    return r;
}
