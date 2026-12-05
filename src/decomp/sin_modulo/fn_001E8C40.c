// @difftest args=esi:ptr ret=u32 campos=a0+0x10:idx64,a0+0x14:idx16,a0+0xC:ptr globales=D_0075979C:vfn virtuales=c3 vret=ptr calls=fn_00208B80:s0|fn_001E1AD0:s0:lee0.8 mascara=fn_001E1AD0.0:0 zonas=4 cases=3000 min=50
/* 0x001E8C40 — tabla de ranuras de 8 bytes en esi+0xC (capacidad +0x10, usadas +0x14): si la capacidad no supera las usadas la amplía en
 * 0x20 con el realocador D_0075979C(tabla, nueva_cap*8, 0x1030409) (error 0x80000013 si falla; restaura la capacidad), reenlaza las
 * ranuras usadas y devuelve la dirección de la siguiente ranura libre (tabla + usadas*8), incrementando +0x14; 0 si no hay tabla. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*realloc3_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001E8C40(uint32_t esi)
{
    uint32_t eax = U32(esi, 0x10);
    uint32_t ebx = U32(esi, 0x14);
    uint32_t edi = U32(esi, 0xC);
    if (!(eax > ebx)) {
        eax += 0x20;
        U32(esi, 0x10) = eax;
        edi = XFN(realloc3_t, U32(0x0075979C, 0))(edi, eax << 3, 0x1030409u);
        if (edi == 0) {
            uint32_t sp = xb_pila_sp, l = xb_local(8);
            U32(l, 0) = 1;
            U32(l, 4) = fn_00208B80(0x80000013u);
            fn_001E1AD0(l);
            U32(esi, 0x10) = U32(esi, 0x10) - 0x20;
            xb_local_fin(sp);
            return 0;
        }
        if (edi != U32(esi, 0xC)) {
            if (ebx != 0) {
                uint32_t p = edi;
                do {
                    uint32_t ecx = U32(p, 4);
                    U32(ecx, 0xC) = p;
                    p += 8;
                    ebx--;
                } while (ebx != 0);
            }
            U32(esi, 0xC) = edi;
        }
    }
    if (edi == 0) {
        return 0;
    }
    uint32_t ecx = U32(esi, 0x14);
    uint32_t r = edi + ecx * 8;
    U32(esi, 0x14) = ecx + 1;
    return r;
}
