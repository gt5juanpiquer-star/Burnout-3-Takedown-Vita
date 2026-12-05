// @difftest args=s0:ptr,s1:u32,s2:ptr,s3:ptr,s4:ptr,s5:u32 ret=u32 globales=D_0041BA7C:idx2,D_007644F4:ptr campos=a0+0x10:ptr,a2+0x4C:ptr,a2+0x50:ptr zonas=16 cases=4000 min=300 calls=fn_001FECC0:s0,s1:ptr|fn_001F8CA0:eax|fn_001F9100:esi
/* 0x001F91B0 — crea o inicializa un descriptor de ficheros de biblioteca (s2, o uno nuevo de fn_001FECC0 con 0x41B9A8): flags +0xC (2 si es
 * nuevo), valor s5 en +0x58 y, según s1&4 / s1&8, enlaza las tablas auxiliares (s3 en +0x4C con flag 0x10, s4 en +0x50 con flag 0x20, o las
 * reserva con fn_001FECC0 en 0x41BA50 / 0x41BA2C) poniéndolas a cero. Llama a fn_001F9100(esi) y, si hay padre (s0, o el global 0x7644F4 cuando
 * 0x41BA7C es 0), engancha el descriptor en su lista (+0x10/+0x18). Devuelve el descriptor o 0 si falla. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F91B0(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4, uint32_t s5)
{
    uint32_t edi = s0, esi = s2, eax, bl, edx, ecx;

    if (edi == 0 && U32(0x0041BA7C, 0) == 0) edi = U32(0x007644F4, 0);
    if (esi == 0) {
        esi = fn_001FECC0(0x0041B9A8, 0x0003080A);
        if (esi == 0) return 0;
        U32(esi, 0x0C) = 2;
    } else {
        U32(esi, 0x0C) = 0;
    }
    bl = s1 & 0xFFu;
    U32(esi, 0x58) = s5;
    if (bl & 4u) {
        eax = s3;
        if (eax == 0) {
            eax = fn_001FECC0(0x0041BA50, 0x0003080A);
            U32(esi, 0x4C) = eax;
            if (eax == 0) {
                fn_001F8CA0(esi);
                return 0;
            }
        } else {
            U32(esi, 0x4C) = eax;
            U32(esi, 0x0C) |= 0x10u;
        }
        edx = U32(esi, 0x4C);
        U32(edx, 0x00) = 0;
        U32(edx, 0x04) = 0;
        U32(edx, 0x08) = 0;
        U32(edx, 0x0C) = 0;
        U32(edx, 0x10) = 0;
        U32(edx, 0x14) = 0;
        U32(esi, 0x0C) |= 4u;
    }
    if (bl & 8u) {
        eax = s4;
        if (eax == 0) {
            eax = fn_001FECC0(0x0041BA2C, 0x0003080A);
            U32(esi, 0x50) = eax;
            if (eax == 0) {
                fn_001F8CA0(esi);
                return 0;
            }
        } else {
            U32(esi, 0x50) = eax;
            U32(esi, 0x0C) |= 0x20u;
        }
        ecx = U32(esi, 0x50);
        U32(ecx, 0) = 0;
        U32(ecx, 4) = 0;
        U32(esi, 0x0C) |= 8u;
    }
    fn_001F9100(esi);
    if (edi != 0) {
        edx = U32(edi, 0x10);
        eax = edi + 0x10u;
        ecx = esi + 0x18u;
        U32(ecx, 0) = edx;
        U32(esi, 0x1C) = eax;
        edx = U32(eax, 0);
        U32(edx, 4) = ecx;
        U32(eax, 0) = ecx;
    }
    return esi;
}
