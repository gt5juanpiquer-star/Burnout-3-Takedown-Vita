// @difftest args=esi:ptr,s0:u32 ret=u32 campos=a0+4:vfn virtuales=c4 calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8 mascara=fn_001E1AD0.0:0 globales=D_0041AE8C:u32
/* 0x001DB450 — tres llamadas al método +4 del objeto esi: (4, 0x759670, 0x759794, 0), (0, 0, s0, 0) y (0xB, 0x7596A8, 0, 0x1D); si alguna
 * devuelve 0 registra el error (0x18, parámetro) con fn_00208B80 + fn_001E1AD0 (las dos primeras fallan de forma distinta: la 2ª devuelve 0).
 * Incrementa D_0041AE8C y devuelve 1 (0 si falla la segunda). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*m4_t)(uint32_t, uint32_t, uint32_t, uint32_t);

uint32_t fn_001DB450(uint32_t esi, uint32_t s0)
{
    uint32_t sp = xb_pila_sp, l = xb_local(8);
    uint32_t f = U32(esi, 4);
    if (!XFN(m4_t, f)(4, 0x00759670u, 0x00759794u, 0)) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x18);
        fn_001E1AD0(l);
    }
    if (!XFN(m4_t, U32(esi, 4))(0, 0, s0, 0)) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x18);
        fn_001E1AD0(l);
        xb_local_fin(sp);
        return 0;
    }
    if (!XFN(m4_t, U32(esi, 4))(0xB, 0x007596A8u, 0, 0x1D)) {
        U32(l, 0) = 1;
        U32(l, 4) = fn_00208B80(0x18);
        fn_001E1AD0(l);
    }
    U32(0x0041AE8C, 0) += 1;
    xb_local_fin(sp);
    return 1;
}
