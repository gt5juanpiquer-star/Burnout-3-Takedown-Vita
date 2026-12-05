// @difftest args=esi:ptr ret=void campos=a0+0x30A84:k17,a0+0:idxp24,a0+0x28:idx4 globales=D_004A2144:u32 calls=fn_001024A0:s0:pop|fn_001B8250:s0:pop cases=1500 min=150 finitos=1
/* 0x000FCD90 — final del fotograma de la sesión en red (objeto ESI, solo con +0x30A84 = 0x17): llama a
 * fn_001024A0 por cada jugador de +8.. (hasta +0x28) y, si +0 = 0x17, guarda el contador D_004A2144 (0xFFFF → 0)
 * en +0x88 y llama a fn_001B8250(esi). Convención: objeto en ESI. */
/* NOMBRE: CB3NetworkManager__PostUpdate [shipa-2:community] — final del fotograma de la sesión en red (objeto ESI, solo con +0x30A84 = 0x17): llama a * fn_001024A0 por cada jugador de +8.. (hasta +0x28) y, si +0 = 0x17, guarda el contador D_004A2144 (0xFFFF → 0) * en +0x88 y llama a fn_001B8250(esi).  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_000FCD90(uint32_t esi)
{
    XB_COV(292);
    XB_SIN_ENT("fn_000FCD90"); /* SINENT */
    uint32_t eax, ebx = 0, edi;

    if (U32(esi, 0x30A84) != 0x17)
        return;
    if (S32(esi, 0x28) > 0) {
        edi = esi + 8;
        do {
            eax = U32(edi, 0);
            if (eax != 0)
                fn_001024A0(eax);
            ebx++;
            edi += 4;
        } while ((int32_t)ebx < S32(esi, 0x28));
    }
    eax = U32(0x004A2144u, 0);
    if ((eax & 0xFFFF) == 0xFFFF)
        eax = 0;
    if (U32(esi, 0) == 0x17) {
        U32(esi, 0x88) = eax & 0xFFFF;
        fn_001B8250(esi);
    }
}
