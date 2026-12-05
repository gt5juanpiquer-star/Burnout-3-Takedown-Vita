// @difftest args=s0:u32 ret=u32 globales=D_0036BC08:vfn calls=fn_001D1D41:s0:pop
/* 0x001D1891 — SetEvent (XAPI): llama a NtSetEvent (D_0036BC08) con s0_0 y 0; si el estado devuelto
 * es negativo, registra el error con fn_001D1D41 y devuelve 0; en caso contrario devuelve 1.
 * Convención: stdcall (s0_0 en la pila, ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vf_set_event_t)(uint32_t, uint32_t);

uint32_t fn_001D1891(uint32_t s0_0)
{
    int32_t r = (int32_t)XFN(vf_set_event_t, U32(0x0036BC08, 0))(s0_0, 0);
    if (r < 0) {
        fn_001D1D41((uint32_t)r);
        return 0;
    }
    return 1;
}
