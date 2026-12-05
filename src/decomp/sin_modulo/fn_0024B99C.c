// @difftest args=s0:u32 ret=void globales=D_003C64DC:vfn,D_003C64E0:vfn calls=fn_00248842:s0
/* 0x0024B99C — terminación/limpieza de biblioteca: si el argumento no es 0 invoca el callback
 * en 0x003C64DC (si está definido); si es 0 invoca el callback en 0x003C64E0 (si está definido) y
 * llama a fn_00248842(0). Convención: stdcall, argumento en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*fn_terminacion_cb_t)(void);

void fn_0024B99C(uint32_t modo)
{
    if (modo != 0) {
        uint32_t cb = U32(0x003C64DC, 0);
        if (cb != 0) {
            XFN(fn_terminacion_cb_t, cb)();
        }
    } else {
        uint32_t cb = U32(0x003C64E0, 0);
        if (cb != 0) {
            XFN(fn_terminacion_cb_t, cb)();
        }
        AJ_fn_00248842(0);
    }
}
