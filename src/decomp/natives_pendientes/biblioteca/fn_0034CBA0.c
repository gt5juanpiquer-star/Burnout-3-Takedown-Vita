// @difftest args=esi:ptr ret=void campos=a0+0x14:ptr calls=fn_0034CAF0:edi
/* 0x0034CBA0 — decrementa el contador/marca de referencia en +0 y opcionalmente en el objeto hijo (+0x14).
 * Si la marca del hijo alcanza 0 en la máscara 0x78FFFF, llama a fn_0034CAF0 para liberarlo.
 * Si los 16 bits bajos del objeto (+0) son cero, libera el objeto llamando a fn_0034CAF0;
 * en caso contrario, suma 0xFFF80000 (-0x80000) a +0.
 * Convención: objeto en ESI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0034CBA0(uint32_t esi)
{
    uint32_t eax = U32(esi, 0);
    if ((eax & 0x780000) == 0x80000) {
        if ((eax & 0x70000) == 0x50000) {
            uint32_t edi = U32(esi, 0x14);
            if (edi != 0) {
                uint32_t ecx = U32(edi, 0) + 0xFFF80000u;
                U32(edi, 0) = ecx;
                if ((ecx & 0x78FFFF) == 0) {
                    fn_0034CAF0(edi);
                }
            }
        }
        eax = U32(esi, 0);
        if ((eax & 0xFFFF) == 0) {
            fn_0034CAF0(esi);
            return;
        }
    }
    U32(esi, 0) = eax + 0xFFF80000u;
}
