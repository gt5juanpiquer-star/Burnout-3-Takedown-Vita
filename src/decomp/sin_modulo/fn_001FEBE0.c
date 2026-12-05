// @difftest args=s0:idx8,s1:idx8,s2:u32,s3:idx4,s4:ptr ret=u32 globales=D_0041C918:ptr calls=fn_001FECC0:s0,s1:ptr|fn_001FF140:s0,s1:ptr|fn_001FEA70:s0 zonas=8 cases=3000 min=100
/* 0x001FEBE0 — construye un pool de bloques: usa la cabecera s4 (flag +0 = 1) o reserva una con fn_001FECC0(0x41C920, 0x30800) (+0 = 0);
 * tamaño total (s0+0xC)*s1+s2+0x1C en +4, s2 en +8; enlaza las listas circulares (+0xC/+0x10 y la global 0x41C918 vía +0x14/+0x18) y reserva
 * s3 bloques con fn_001FF140(tam, 0x30800) enlazándolos a la lista; si una reserva falla destruye todo con fn_001FEA70 y devuelve 0.
 * Devuelve la cabecera. cdecl. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FEBE0(uint32_t s0, uint32_t s1, uint32_t s2, uint32_t s3, uint32_t s4)
{
    uint32_t edi = s4;
    if (!edi) {
        edi = fn_001FECC0(0x0041C920u, 0x30800u);
        if (!edi) {
            return 0;
        }
        U32(edi, 0) = 0;
    } else {
        U32(edi, 0) = 1;
    }
    uint32_t ecx = (s0 + 0xC) * s1;
    uint32_t eax = s2;
    uint32_t ebp = s3;
    uint32_t edx = ecx + eax + 0x1C;
    U32(edi, 8) = eax;
    U32(edi, 4) = edx;
    uint32_t esi = edi + 0xC;
    U32(esi, 0) = esi;
    U32(edi, 0x10) = esi;
    ecx = U32(0x0041C918, 0);
    eax = edi + 0x14;
    U32(eax, 0) = ecx;
    U32(edi, 0x18) = 0x0041C918u;
    edx = U32(0x0041C918, 0);
    U32(edx, 4) = eax;
    U32(0x0041C918, 0) = eax;
    if (ebp == 0) {
        return edi;
    }
    do {
        uint32_t ebx = U32(edi, 4);
        ebp--;
        eax = fn_001FF140(ebx, 0x30800u);
        if (eax == 0) {
            fn_001FEA70(edi);
            return 0;
        }
        ecx = eax + 0x10;
        U32(eax, 8) = ecx;
        ebx += eax;
        U32(eax, 0xC) = ebx;
        U32(ecx, 8) = 0;
        ecx = U32(eax, 8);
        U32(ecx, 4) = 0;
        ecx = U32(eax, 8);
        ebx = U32(eax, 0xC);
        U32(ecx, 0) = ebx;
        ecx = U32(esi, 0);
        U32(eax, 0) = ecx;
        U32(eax, 4) = esi;
        ecx = U32(esi, 0);
        U32(ecx, 4) = eax;
        U32(esi, 0) = eax;
    } while (ebp != 0);
    return edi;
}
