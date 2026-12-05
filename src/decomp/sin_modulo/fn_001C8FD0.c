// @difftest args=ebx:u32,esi:ptr,edi:u32,s0:u32 ret=f32 globales=D_003B1AF0:u32,D_003B1B00:u32,D_003B1BDC:u32,D_003B1A4C:u32 calls=fn_001D98D0::ptr|fn_001DD520:|fn_001E0CC0:s0,s1|fn_001DEC30:s0,s1,s2,s3|fn_001D9660:s0,s1|fn_001D9720:s0,s1 zonas=4 cases=1500 min=100
/* 0x001C8FD0 — como fn_001C90B0 pero crea los dos recursos con fn_001DEC30(ebx, edi, s0, 2) y fn_001DEC30(ebx, edi, 0, 1) (+0x60/+0x64 del
 * objeto esi y del recurso), configura el recurso (fn_001D9660(.., 0.25f), fn_001D9720(.., 2000.0f)) y guarda ebx/edi/s0 en +0x78/+0x7C/+0x80.
 * Termina con xmm0 = 0 (devuelve 0.0f). stdcall (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

float fn_001C8FD0(uint32_t ebx, uint32_t esi, uint32_t edi, uint32_t s0)
{
    uint32_t r1 = fn_001D98D0();
    U32(esi, 0x58) = r1;
    uint32_t r2 = fn_001DD520();
    U32(esi, 0x5C) = r2;
    fn_001E0CC0(U32(esi, 0x58), r2);
    U32(esi, 0x68) = 0;
    uint32_t a = fn_001DEC30(ebx, edi, s0, 2);
    U32(esi, 0x60) = a;
    uint32_t b = fn_001DEC30(ebx, edi, 0, 1);
    U32(esi, 0x64) = b;
    U32(U32(esi, 0x58), 0x60) = U32(esi, 0x60);
    U32(U32(esi, 0x58), 0x64) = U32(esi, 0x64);
    U32(esi, 0x84) = U32(0x003B1AF0, 0);
    fn_001D9660(U32(esi, 0x58), 0x3E800000u);
    U32(esi, 0x88) = U32(0x003B1B00, 0);
    fn_001D9720(U32(esi, 0x58), 0x44FA0000u);
    U32(esi, 0x74) = U32(0x003B1BDC, 0);
    U32(esi, 0x70) = U32(0x003B1A4C, 0);
    U32(esi, 0x40) = 0;
    U32(esi, 0x44) = 0;
    U32(esi, 0x78) = ebx;
    U32(esi, 0x7C) = edi;
    U32(esi, 0x80) = s0;
    return 0.0f;
}
