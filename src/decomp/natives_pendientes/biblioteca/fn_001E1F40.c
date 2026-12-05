// @difftest args=esi:ptr,edi:idx3 ret=u32 globales=D_00759794:vfn,D_00759798:vfn virtuales=c2 vret=ptr calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8|fn_001E8AD0:s0,s1 mascara=vF300A0.1:0,fn_001E1AD0.0:0 zonas=4 cases=3000 min=50
/* 0x001E1F40 — inicializa un contenedor (esi) de capacidad edi: si edi != 0 reserva edi bytes con D_00759794(edi, 0x4040B) en +0xC
 * (error 0x80000013 → 0) y los prepara con fn_001E8AD0(bloque, edi) (si falla libera con D_00759798 y error 0xC → 0); inicializa las
 * dos listas circulares vacías en +0x10 y +0x18 y los campos +0/+4/+8/+0x24/+0x1C/+0x20. Devuelve esi. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*cb2_t)(uint32_t, uint32_t);
typedef uint32_t (*cb1_t)(uint32_t);

uint32_t fn_001E1F40(uint32_t esi, uint32_t edi)
{
    if (edi == 0) {
        U32(esi, 0xC) = 0;
    } else {
        uint32_t sp = xb_pila_sp, l = xb_local(8);
        uint32_t eax = XFN(cb2_t, U32(0x00759794, 0))(edi, 0x4040Bu);
        U32(esi, 0xC) = eax;
        if (eax == 0) {
            U32(l, 0) = 1;
            U32(l, 4) = fn_00208B80(0x80000013u);
            fn_001E1AD0(l);
            xb_local_fin(sp);
            return 0;
        }
        if (fn_001E8AD0(eax, edi) == 0) {
            XFN(cb1_t, U32(0x00759798, 0))(U32(esi, 0xC));
            U32(l, 0) = 1;
            U32(l, 4) = fn_00208B80(0xC);
            fn_001E1AD0(l);
            xb_local_fin(sp);
            return 0;
        }
        xb_local_fin(sp);
    }
    uint32_t a = esi + 0x10, c = esi + 0x18;
    U32(a, 0) = a;
    U32(esi, 0x14) = a;
    U32(esi, 0x24) = a;
    U32(c, 0) = c;
    U32(esi, 0x1C) = c;
    U32(esi, 0x20) = c;
    U32(esi, 0) = edi;
    U32(esi, 4) = 0;
    U32(esi, 8) = 0;
    return esi;
}
