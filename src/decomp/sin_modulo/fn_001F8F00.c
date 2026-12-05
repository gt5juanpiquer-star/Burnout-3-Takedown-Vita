// @difftest args=s0:ptr,s1:ptr,s2:u16,s3:ptr,s4:u16 ret=u32 campos=a0+0x4C:ptr,a0+0xC:u32 zonas=16 cases=4000 min=200 calls=fn_001FF140:s0,s1:ptr|fn_001FDF40:s0
/* 0x001F8F00 — reserva/asigna las tablas de campos de un descriptor (s0): con s1 y s3 a 0 reserva n1+n2 entradas de 0x18 bytes con fn_001FF140
 * (n1 = s2, n2 = s4) y apunta +0x4C->+0x10 y +0x14 a ellas; si no, valida con fn_001FDF40 cada una de las n1 entradas de s1 y las n2 de s3
 * (rellenando +0x14 con 0x208B80 si falta), guarda los punteros y contadores en +0x4C (+0x10/+0xC, +0x14/+0xE) y marca +0xC |= 1.
 * Devuelve s0 o 0 si falla. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F8F00(uint32_t obj, uint32_t p, uint32_t n1arg, uint32_t q, uint32_t n2arg)
{
    uint32_t esi = obj, ebx = p, edi, ecx, eax, r;
    uint16_t bp, di, bx;

    if (ebx == 0 && q == 0) {
        edi = n1arg & 0xFFFFu;
        eax = n2arg & 0xFFFFu;
        U32(esi, 0x0C) = U32(esi, 0x0C) & 0xFFFFFFFEu;
        eax = (eax + edi) * 3u * 8u;
        r = fn_001FF140(eax, 0x0003080A);
        U32(U32(esi, 0x4C), 0x10) = r;
        eax = U32(esi, 0x4C);
        ecx = U32(eax, 0x10);
        if (ecx == 0) return 0;
        ecx = ecx + edi * 3u * 8u;
        U32(eax, 0x14) = ecx;
        return esi;
    }

    bp = (uint16_t)n1arg;
    di = 0;
    if (bp != 0) {
        do {
            uint32_t node = ebx + (uint32_t)di * 3u * 8u;
            if (fn_001FDF40(node + 0x0Cu) == 0) return 0;
            if (U32(node, 0x14) == 0) U32(node, 0x14) = 0x00208B80;
            di++;
        } while (di < bp);
    }
    ecx = U32(esi, 0x4C);
    U32(ecx, 0x10) = ebx;
    U16(U32(esi, 0x4C), 0x0C) = bp;
    bp = (uint16_t)n2arg;
    bx = 0;
    if (bp != 0) {
        do {
            uint32_t node = q + (uint32_t)bx * 3u * 8u;
            if (fn_001FDF40(node + 0x0Cu) == 0) return 0;
            if (U32(node, 0x14) == 0) U32(node, 0x14) = 0x00208B80;
            bx++;
        } while (bx < bp);
    }
    U32(esi, 0x0C) = U32(esi, 0x0C) | 1u;
    U32(U32(esi, 0x4C), 0x14) = q;
    U16(U32(esi, 0x4C), 0x0E) = bp;
    return esi;
}
