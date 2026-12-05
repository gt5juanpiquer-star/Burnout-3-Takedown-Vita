// @difftest args=s0:u32,s1:idx40 ret=u32 globales=D_0036BC28:u32,D_0036BBF8:vfn19,D_0036BC24:vfn18,D_0036BBF4:vfn0 calls=fn_001D1D41:s0:pop mascara=vF30130.2:0
/* 0x001D1A20 — convierte el manejador a en objeto con la importación 0x0036BBF8(a, [0x0036BC28], &a); si falla guarda el error con fn_001D1D41 y devuelve 0; si no, ajusta b (15 -> 16, -15 -> -16), llama a la importación 0x0036BC24(a, b) y luego a la 0x0036BBF4 con ECX = a, y devuelve 1. stdcall (ret 8). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001D1A20(uint32_t a, uint32_t b)
{
    typedef int32_t (*ref_t)(uint32_t, uint32_t, uint32_t);
    typedef uint32_t (*dos_t)(uint32_t, uint32_t);
    typedef uint32_t (*fin_t)(uint32_t);
    uint32_t sp = xb_pila_sp, loc = xb_local(4);
    int32_t r;
    U32(loc, 0) = a;
    r = XFN(ref_t, U32(0x0036BBF8, 0))(a, U32(0x0036BC28, 0), loc);
    if (r < 0) {
        fn_001D1D41((uint32_t)r);
        xb_local_fin(sp);
        return 0;
    }
    a = U32(loc, 0);
    if (b == 0xF) b = 0x10;
    else if (b == (uint32_t)-0xF) b = (uint32_t)-0x10;
    XFN(dos_t, U32(0x0036BC24, 0))(a, b);
    XFN(fin_t, U32(0x0036BBF4, 0))(a);
    xb_local_fin(sp);
    return 1;
}
