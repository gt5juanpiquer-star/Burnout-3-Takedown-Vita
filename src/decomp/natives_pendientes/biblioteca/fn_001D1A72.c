// @difftest args=s0:u32 ret=u32 globales=D_0036BC28:u32,D_0036BBF8:vfn19,D_0036BC2C:vfn17,D_0036BBF4:vfn0 calls=fn_001D1D41:s0:pop mascara=vF30130.2:0
/* 0x001D1A72 — convierte el manejador a en objeto con la importación 0x0036BBF8(a, [0x0036BC28], &a); si falla guarda el error con fn_001D1D41 y devuelve 0x7FFFFFFF; si no, lee un valor con la importación 0x0036BC2C(a) (16 -> 15, -16 -> -15), llama a la importación 0x0036BBF4 con ECX = a y devuelve ese valor. stdcall (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D1A72(uint32_t a)
{
    typedef int32_t (*ref_t)(uint32_t, uint32_t, uint32_t);
    typedef int32_t (*uno_t)(uint32_t);
    typedef uint32_t (*fin_t)(uint32_t);
    uint32_t sp = xb_pila_sp, loc = xb_local(4);
    int32_t r, v;
    U32(loc, 0) = a;
    r = XFN(ref_t, U32(0x0036BBF8, 0))(a, U32(0x0036BC28, 0), loc);
    if (r < 0) {
        fn_001D1D41((uint32_t)r);
        xb_local_fin(sp);
        return 0x7FFFFFFFu;
    }
    a = U32(loc, 0);
    v = XFN(uno_t, U32(0x0036BC2C, 0))(a);
    if (v == 0x10) v = 0xF;
    else if (v == -0x10) v = -0xF;
    XFN(fin_t, U32(0x0036BBF4, 0))(a);
    xb_local_fin(sp);
    return (uint32_t)v;
}
