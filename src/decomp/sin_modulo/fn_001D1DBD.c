// @difftest args=s0:u32 ret=u32 globales=D_0036BB80:vfn17 calls=fn_001D1D41:s0:pop
/* 0x001D1DBD — llama a la importación 0x0036BB80 con s0; si el resultado (con signo) es >= 0 devuelve 1; si no, lo guarda como error con fn_001D1D41 y devuelve 0. stdcall (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D1DBD(uint32_t a)
{
    typedef int32_t (*imp_t)(uint32_t);
    int32_t r = XFN(imp_t, U32(0x0036BB80, 0))(a);
    if (r >= 0)
        return 1;
    fn_001D1D41((uint32_t)r);
    return 0;
}
