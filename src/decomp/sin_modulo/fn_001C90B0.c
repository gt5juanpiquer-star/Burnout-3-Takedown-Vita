// @difftest args=esi:ptr,edi:ptr,ebx:u32 campos=a1+0xC:u32,a1+0x10:u32,a1+0x14:u32 ret=u32 globales=D_003B1AF0:u32,D_003B1B00:u32,D_003B1BDC:u32,D_003B1A4C:u32 calls=fn_001D98D0::ptr|fn_001DD520:|fn_001E0CC0:s0,s1|fn_001D9660:s0,s1|fn_001D9720:s0,s1 zonas=8 cases=1500 min=100
/* 0x001C90B0 — inicializa un objeto de cámara/vista (esi) con el recurso fn_001D98D0() en +0x58 y fn_001DD520() en +0x5C,
 * lo configura (fn_001E0CC0, fn_001D9660(.., 0.25f), fn_001D9720(.., 2000.0f)), copia edi/ebx a +0x60/+0x64 (y a las del recurso)
 * y los tres floats de edi+0xC..0x14 a +0x78..+0x80. Devuelve el último valor leído (edi+0x10). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001C90B0(uint32_t esi, uint32_t edi, uint32_t ebx)
{
    uint32_t r1 = fn_001D98D0();
    U32(esi, 0x58) = r1;
    uint32_t r2 = fn_001DD520();
    U32(esi, 0x5C) = r2;
    fn_001E0CC0(U32(esi, 0x58), r2);
    uint32_t ecx = U32(esi, 0x58);
    U32(esi, 0x68) = 0;
    U32(ecx, 0x60) = edi;
    U32(U32(esi, 0x58), 0x64) = ebx;
    uint32_t eax = U32(esi, 0x58);
    U32(esi, 0x60) = edi;
    U32(esi, 0x64) = ebx;
    U32(esi, 0x84) = U32(0x003B1AF0, 0);
    fn_001D9660(eax, 0x3E800000u);
    ecx = U32(esi, 0x58);
    U32(esi, 0x88) = U32(0x003B1B00, 0);
    fn_001D9720(ecx, 0x44FA0000u);
    U32(esi, 0x74) = U32(0x003B1BDC, 0);
    U32(esi, 0x70) = U32(0x003B1A4C, 0);
    U32(esi, 0x40) = 0;
    U32(esi, 0x44) = 0;
    U32(esi, 0x78) = U32(edi, 0xC);
    eax = U32(edi, 0x10);
    U32(esi, 0x7C) = eax;
    U32(esi, 0x80) = U32(edi, 0x14);
    return eax;
}
