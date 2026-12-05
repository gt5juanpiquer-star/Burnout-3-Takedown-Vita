// @difftest args=s0:ptr ret=u32 campos=a0+0:idx1 globales=D_0041D3A8:idx1 zonas=8 cases=3000 min=100 calls=fn_002435C0::|fn_0021C970:s0|fn_001B9430:s0|fn_0021CA00:s0
/* 0x00220BE0 — recorre la lista de temporizadores apuntada por *s0 (enlazada por +0): para cada uno con intervalo (+0x44), callback (+0x4C) y
 * marca de tiempo (+0x40) válidos, si ya pasó el intervalo (fn_002435C0() − marca > intervalo) lo marca en curso (+0x40 = −1), llama al
 * callback(nodo, 0, +0x48) y guarda la hora actual. Después libera la lista pendiente 0x41D3A8 (fn_001B9430) y termina con fn_0021CA00(0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*cb3_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_00220BE0(uint32_t s0)
{
    uint32_t edi, esi, edx, ecx, eax, ebp, next;

    edi = fn_002435C0();
    fn_0021C970(0);
    esi = U32(s0, 0);
    while (esi != 0) {
        edx = U32(esi, 0x44);
        if (edx != 0) {
            ecx = U32(esi, 0x4C);
            if (ecx != 0) {
                eax = U32(esi, 0x40);
                if (eax != 0xFFFFFFFFu) {
                    ebp = edi - eax;
                    if (ebp > edx) {
                        edx = U32(esi, 0x48);
                        U32(esi, 0x40) = 0xFFFFFFFFu;
                        XFN(cb3_t, ecx)(esi, 0, edx);
                        edi = fn_002435C0();
                        U32(esi, 0x40) = edi;
                    }
                }
            }
        }
        esi = U32(esi, 0);
    }
    eax = U32(0x0041D3A8, 0);
    while (eax != 0) {
        next = U32(eax, 4);
        U32(0x0041D3A8, 0) = next;
        fn_001B9430(eax);
        eax = U32(0x0041D3A8, 0);
    }
    fn_0021CA00(0);
    return 0;
}
