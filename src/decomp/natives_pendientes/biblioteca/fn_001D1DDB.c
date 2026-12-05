// @difftest args=s0:u32,s1:u32,s2:u32,s3:u32,s4:u32,s5:u32,s6:u32 ret=u32 globales=D_0036BC40:vfn19 calls=fn_001D1D41:s0:pop
/* 0x001D1DDB — llama a la importación 0x0036BC40 con (s1, s3, s6) (stdcall, 3 argumentos); si el resultado (con signo) es >= 0 devuelve 1; si no, lo guarda con fn_001D1D41 y devuelve 0. stdcall con 7 palabras de pila (ret 0x1C). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D1DDB(uint32_t a0, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    typedef int32_t (*imp_t)(uint32_t, uint32_t, uint32_t);
    int32_t r;
    (void)a0; (void)a2; (void)a4; (void)a5;
    r = XFN(imp_t, U32(0x0036BC40, 0))(a1, a3, a6);
    if (r >= 0)
        return 1;
    fn_001D1D41((uint32_t)r);
    return 0;
}
