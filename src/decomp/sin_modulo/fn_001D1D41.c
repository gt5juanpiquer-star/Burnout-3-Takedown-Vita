// @difftest args=s0:u32 ret=u32 globales=D_0036BBAC:vfn17 calls=fn_001D1D13:s0:pop
/* 0x001D1D41 — llama a la importación 0x0036BBAC con s0 (stdcall) y guarda su resultado como código de error con fn_001D1D13; devuelve ese resultado. stdcall, s0 en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D1D41(uint32_t a)
{
    typedef uint32_t (*imp_t)(uint32_t);
    uint32_t r = XFN(imp_t, U32(0x0036BBAC, 0))(a);
    fn_001D1D13(r);
    return r;
}
