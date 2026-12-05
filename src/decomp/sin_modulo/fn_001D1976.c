// @difftest args=s0:u32,s1:u32 ret=u32 globales=D_0036BC18:vfn calls=fn_001D41DB:s0,s1:pop mascara=fn_001D41DB.0:0
/* 0x001D1976 — SleepEx (XAPI): convierte el timeout a con fn_001D41DB (si es nulo usa -infinito
 * en la pila) y llama a KeDelayExecutionThread (D_0036BC18); si b != 0 y devuelve STATUS_ALERTED
 * (0x101), repite; si el resultado es 0xC0 (WAIT_IO_COMPLETION), devuelve 0xC0; en cualquier otro
 * caso devuelve 0. Convención: stdcall (a, b en la pila, ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vf_delay_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001D1976(uint32_t a, uint32_t b)
{
    uint32_t sp = xb_pila_sp, l = xb_local(8);
    uint32_t t = fn_001D41DB(l, a);
    uint32_t r;
    if (!t) {
        U32(l, 0) = 0;
        U32(l, 4) = 0x80000000;
        t = l;
    }
    for (;;) {
        r = XFN(vf_delay_t, U32(0x0036BC18, 0))(1, b, t);
        if (b == 0 || r != 0x101) break;
    }
    xb_local_fin(sp);
    if (r == 0xC0) return 0xC0;
    return 0;
}
