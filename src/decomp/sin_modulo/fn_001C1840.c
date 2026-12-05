// @difftest args=edi:ptr ret=void finitos=1 globales=D_00463EB0:k400000 cases=2000 min=300 insn=20000 campos=a0+0x1C:k400060,a0+0xE0:k400000,a0+0xE4:k400000,a0+0xE8:k400000,a0+0xEC:k400000,a0+0xF0:k400000,a0+0xF4:k400000,a0+0xF8:k400000,a0+0xFC:k400000,a0+0x100:k400000,a0+0x104:k400000,D_00463EB0+0x1C:idx64,D_00463EB0+0x18:f20,D_00463EB0+0x10:f20,D_00463EB0+0x3C:idx64,D_00463EB0+0x38:f20,D_00463EB0+0x30:f20,D_00463EB0+0x5C:idx64,D_00463EB0+0x58:f20,D_00463EB0+0x50:f20,D_00463EB0+0x7C:idx64,D_00463EB0+0x78:f20,D_00463EB0+0x70:f20
/* 0x001C1840 — busca en la tabla hash (EDI) las entradas con clave '0'..'9' (0x30..0x39), halla el
 * máximo de su campo +0x18 (partiendo de D_003B1BE0) y, si es >= 0.0f, suma a +0x10 la diferencia
 * (max - +0x18) * D_003B1A44 e iguala +0x18 al máximo.
 * Convención: objeto tabla en EDI. */
#include "decomp/decomp.h"

void fn_001C1840(uint32_t edi)
{
    float max_v = F32(0x003B1BE0, 0);
    uint32_t ecx, esi, eax, edx;

    ecx = 0x30;
    esi = 0x30;
    do {
        eax = U32(edi, (esi & 0x7Fu) * 4 + 0x20);
        if (U16(eax, 0x1C) != (uint16_t)ecx) {
            edx = U32(edi, 0x1C);
            while (eax != edx) {
                eax += 0x20;
                if (U16(eax, 0x1C) == (uint16_t)ecx) break;
            }
        }
        if (U16(eax, 0x1C) == (uint16_t)ecx) {
            float v = F32(eax, 0x18);
            if (v > max_v) {
                max_v = v;
            }
        }
        ecx++;
        esi++;
    } while ((uint16_t)ecx <= 0x39u);

    if (!(0.0f > max_v)) {
        float scale = F32(0x003B1A44, 0);
        ecx = 0x30;
        esi = 0x30;
        do {
            eax = U32(edi, (esi & 0x7Fu) * 4 + 0x20);
            if (U16(eax, 0x1C) != (uint16_t)ecx) {
                edx = U32(edi, 0x1C);
                while (eax != edx) {
                    eax += 0x20;
                    if (U16(eax, 0x1C) == (uint16_t)ecx) break;
                }
            }
            if (U16(eax, 0x1C) == (uint16_t)ecx) {
                F32(eax, 0x10) = (max_v - F32(eax, 0x18)) * scale + F32(eax, 0x10);
                F32(eax, 0x18) = max_v;
            }
            ecx++;
            esi++;
        } while ((uint16_t)ecx <= 0x39u);
    }
}
