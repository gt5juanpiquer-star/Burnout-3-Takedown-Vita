// @difftest args=ebx:ptr ret=void calls=fn_002F5B00:s0,s1,s2,s3:pop campos=a0+0x4D8:idx4,a0+0x24:idx16
/* 0x001CE5B0 — recorre los elementos de ebx (+0x4D8 elementos de tamaño 0x26C desde +0x28): si el tipo
 * en [esi - 4] es 10 u 11, comprueba si el bit 0 de flags en [esi] está a 0 para llamar a
 * fn_002F5B00(+0x220, 0, 0, 1) y marcarlo; limpia los bits 1 y 4 de flags y, si el tipo está entre 1 y
 * 7, activa el bit 3 de flags; si no, cambia el tipo a 14 (0xE). Convención: ebx. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001CE5B0(uint32_t ebx)
{
    int32_t edi = 0;
    if (S32(ebx, 0x4D8) > 0) {
        uint32_t esi = ebx + 0x28;
        do {
            uint32_t eax = U32(esi - 4, 0);
            if (eax == 0xB || eax == 0xA) {
                if ((U8(esi, 0) & 1) == 0) {
                    fn_002F5B00(U32(esi, 0x220), 0, 0, 1);
                    U32(esi, 0) |= 1;
                }
                uint32_t val = U32(esi, 0) & 0xFFFFFFEDu;
                int32_t ecx = S32(esi - 4, 0);
                U32(esi, 0) = val;
                if (ecx >= 1 && ecx <= 7) {
                    U32(esi, 0) = val | 8;
                } else {
                    U32(esi - 4, 0) = 0xE;
                }
            }
            edi++;
            esi += 0x26C;
        } while (edi < S32(ebx, 0x4D8));
    }
}
