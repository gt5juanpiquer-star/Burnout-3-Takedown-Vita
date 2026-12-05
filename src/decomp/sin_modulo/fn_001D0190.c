// @difftest args=s0:u32 ret=u32 globales=D_0036BB80:vfn,D_0036BB84:vfn,D_0036BB88:vfn,D_0036BB8C:vfn calls=fn_001D1D41:s0:pop|fn_001D1CEB:|fn_001D1D13:s0:pop
/* 0x001D0190 — inicializa y consulta dimensiones/recurso llamando a funciones de biblioteca indirectas
 * (0x36bb8c, 0x36bb88, 0x36bb84, 0x36bb80), calculando el producto de dimensiones (+0x10 * +0x14).
 * Convención: stdcall, s0 en la pila (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef void (*fn_36bb8c_t)(uint32_t, uint32_t);
typedef int32_t (*fn_36bb88_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef int32_t (*fn_36bb84_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
typedef void (*fn_36bb80_t)(uint32_t);

uint32_t fn_001D0190(uint32_t s0_0)
{
    uint32_t sp = xb_pila_sp;
    uint32_t base = xb_local(0x40);

    U32(base, 0x3C) = s0_0;

    XFN(fn_36bb8c_t, U32(0x0036BB8C, 0))(base + 0x2C, U32(base, 0x3C));

    U32(base, 0x1C) = base + 0x2C;
    U32(base, 0x18) = 0xFFFFFFFDu;
    U32(base, 0x20) = 0x40;

    int32_t r = XFN(fn_36bb88_t, U32(0x0036BB88, 0))(base + 0x3C, 0x100001, base + 0x18, base + 0x24, 3, 0x800021);
    if (r < 0) {
        fn_001D1D41((uint32_t)r);
        if (fn_001D1CEB() == 2) {
            fn_001D1D13(3);
        }
        xb_local_fin(sp);
        return 0;
    }

    int32_t esi = XFN(fn_36bb84_t, U32(0x0036BB84, 0))(U32(base, 0x3C), base + 0x24, base, 0x18, 3);
    XFN(fn_36bb80_t, U32(0x0036BB80, 0))(U32(base, 0x3C));

    if (esi < 0) {
        fn_001D1D41((uint32_t)esi);
        xb_local_fin(sp);
        return 0;
    }

    uint32_t res = U32(base, 0x10) * U32(base, 0x14);
    xb_local_fin(sp);
    return res;
}
