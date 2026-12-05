// @difftest args=s0:u32,s1:u32,s2:u32 ret=u32 globales=D_0036BC14:vfn calls=fn_001D41DB:s0,s1:pop|fn_001D1D41:s0:pop mascara=fn_001D41DB.0:0
/* 0x001D1932 — WaitForSingleObjectEx (XAPI): convierte el timeout b con fn_001D41DB y llama a
 * NtWaitForSingleObject (D_0036BC14); si c != 0 y devuelve STATUS_ALERTED (0x101), repite; si es
 * negativo, registra el error (fn_001D1D41) y devuelve -1. Convención: stdcall (a, b, c en la pila,
 * ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*vf_wait_t)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001D1932(uint32_t a, uint32_t b, uint32_t c)
{
    uint32_t sp = xb_pila_sp, l = xb_local(8);
    uint32_t t = fn_001D41DB(l, b);
    int32_t r;
    for (;;) {
        r = (int32_t)XFN(vf_wait_t, U32(0x0036BC14, 0))(a, 1, c, t);
        if (r < 0) {
            fn_001D1D41((uint32_t)r);
            xb_local_fin(sp);
            return 0xFFFFFFFFu;
        }
        if (c == 0 || r != 0x101) {
            xb_local_fin(sp);
            return (uint32_t)r;
        }
    }
}
