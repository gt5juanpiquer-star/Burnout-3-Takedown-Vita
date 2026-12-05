// @difftest args=s0:ptr,s1:ptr,s2:idx,s3:ptr,s4:idx ret=u32 campos=a0+0x10:ptr,a0+0xC:ptr,a0+0x18:u32 zonas=16 cases=4000 min=300 calls=fn_001B9430:s0|fn_001FDF40:s0|fn_001FF140:s0,s1:ptr
/* 0x001FD810 — (re)crea las dos tablas de campos de un descriptor (s0): libera las anteriores (fn_001B9430 salvo flag +0x18&1) y, si se pasan
 * tablas s1 (n1 = s2 entradas de 0x14 bytes) y s3 (n2 = s4), las valida con fn_001FDF40 poniendo a 0 su campo -4, y las enlaza en +0x10/+0xC
 * con los contadores en +0x14/+0x16 y +0x18|=1; si no, reserva (n1+n2)*0x14 bytes a cero con fn_001FF140 (+0x18&=~1). Devuelve s0 o 0 si falla. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FD810(uint32_t obj, uint32_t a, uint32_t n1, uint32_t b, uint32_t n2)
{
    uint32_t esi = obj, eax, edi, ebx, ebp = 0, size, i;

    eax = U32(esi, 0x10);
    if (eax != 0 && U32(esi, 0x0C) != 0) {
        if ((U32(esi, 0x18) & 1u) == 0) fn_001B9430(eax);
        U32(esi, 0x10) = 0;
        U32(esi, 0x0C) = 0;
    }
    if (a != 0 && b != 0) {
        ebx = 0;
        if (n1 != 0) {
            edi = a + 0x0Cu;
            do {
                U32(edi, (uint32_t)-4) = 0;
                if (fn_001FDF40(edi) == 0) return 0;
                ebx++;
                edi += 0x14;
            } while (ebx < n1);
        }
        ebp = n2;
        ebx = 0;
        if (ebp != 0) {
            edi = b + 0x0Cu;
            do {
                U32(edi, (uint32_t)-4) = 0;
                if (fn_001FDF40(edi) == 0) return 0;
                ebx++;
                edi += 0x14;
            } while (ebx < ebp);
        }
        U32(esi, 0x10) = a;
        U32(esi, 0x18) = U32(esi, 0x18) | 1u;
        U16(esi, 0x16) = (uint16_t)ebp;
        U32(esi, 0x0C) = b;
        U16(esi, 0x14) = (uint16_t)n1;
        return esi;
    }
    ebp = n1;
    size = (n2 + ebp) * 5u * 4u;
    edi = fn_001FF140(size, 0x0003080B);
    U32(esi, 0x10) = edi;
    if (edi == 0) return 0;
    U32(esi, 0x0C) = edi + ebp * 5u * 4u;
    for (i = 0; i < size; i++) U8(edi, i) = 0;
    U32(esi, 0x18) = U32(esi, 0x18) & 0xFFFFFFFEu;
    return esi;
}
