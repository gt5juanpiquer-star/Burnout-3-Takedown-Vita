// @difftest ret=u32 globales=D_00759598:idx1,D_007597A4:vfn virtuales=c2 vret=ptr calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8 mascara=fn_001E1AD0.0:0
/* 0x001E8990 — reserva 0x34 bytes con el asignador D_007597A4(tam=[ctx+0x759660], 0x30409), los pone a cero y
 * devuelve el puntero; si falla registra el error 0x80000013 (fn_00208B80 + fn_001E1AD0) y devuelve 0. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*alloc2_t)(uint32_t, uint32_t);

uint32_t fn_001E8990(void)
{
    uint32_t sz = U32(U32(0x00759598, 0), 0x00759660);
    uint32_t p = XFN(alloc2_t, U32(0x007597A4, 0))(sz, 0x30409u);
    if (p) {
        for (uint32_t i = 0; i < 13; i++) U32(p, i * 4) = 0;
        return p;
    }
    uint32_t sp = xb_pila_sp, l = xb_local(8);
    U32(l, 0) = 1;
    U32(l, 4) = fn_00208B80(0x80000013u);
    fn_001E1AD0(l);
    xb_local_fin(sp);
    return 0;
}
