// @difftest args=esi:ptr ret=void campos=a0+0x4c:ptr,a0+0x50:ptr calls=fn_001F9020:eax,s0|fn_001FE790:s0
/* 0x001F9100 — reinicializa la estructura apuntada por ESI: limpia recursos auxiliares según los
 * bits 2 y 3 del campo +0xC invocando fn_001F9020 y fn_001FE790, reinicializa las listas circulares
 * en +0x4C y +0x50 si dichos bits están activos, y pone a cero o a sus valores por defecto las listas
 * internas (+0x10, +0x20) y campos de estado (+0x40..+0x54).
 * Convención: objeto en ESI. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001F9100(uint32_t esi)
{
    uint32_t ecx;

    if (U8(esi, 0xC) & 4) {
        fn_001F9020(esi, 1);
        fn_001F9020(esi, 2);
    }
    fn_001FE790(esi);

    if (U8(esi, 0xC) & 4) {
        ecx = U32(esi, 0x4C);
        U32(ecx, 4) = ecx + 4;
        U32(ecx, 8) = ecx + 4;
        U32(ecx, 0) = 0;
        U32(ecx, 0x10) = 0;
        U32(ecx, 0x14) = 0;
        U16(ecx, 0xC) = 0;
        U16(ecx, 0xE) = 0;
    }

    if (U8(esi, 0xC) & 8) {
        ecx = U32(esi, 0x50);
        U32(ecx, 0) = ecx;
        U32(ecx, 4) = ecx;
    }

    U32(esi, 0x40) = 0;
    U32(esi, 0x48) = 0;
    U32(esi, 0x40) = (uint32_t)(S8(0x003C0C09, 0) - 1) << 28;
    U32(esi, 0x10) = esi + 0x10;
    U32(esi, 0x14) = esi + 0x10;
    U16(esi, 0x46) = 8;
    U16(esi, 0x44) = 0;
    U32(esi, 0x54) = 0;
    U32(esi, 0x1C) = 0;
    U32(esi, 0x18) = 0;
    U32(esi, 0x20) = esi + 0x20;
    U32(esi, 0x24) = esi + 0x20;
    U32(esi, 0x28) = 0;
    U32(esi, 0x2C) = 0;
    U32(esi, 0x30) = 0;
    U32(esi, 0x34) = 0;
    U32(esi, 0x38) = 0;
    U32(esi, 0x3C) = 0;
}
