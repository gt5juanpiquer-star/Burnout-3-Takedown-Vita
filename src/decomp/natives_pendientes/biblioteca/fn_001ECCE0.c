// @difftest args=eax:ptr,s0:ptr ret=u32 campos=a0+0:idx1 cases=6000 min=300
/* 0x001ECCE0 — asigna un índice de bit sin conflicto a cada grupo de nodos: para cada grupo en ebx
 * (enlazado por +8), busca el menor bit libre (0) entre las máscaras (+8 de +0x14) de todos sus nodos
 * (+0x10 en listas +4), asigna ese bit a cada nodo (+0x1c = bit), lo marca como usado en su recurso
 * (+8 |= 1 << bit), actualiza la cantidad de bits necesarios en b (+0xC = max(bit + 1)) y devuelve 0.
 * Convención: a en EAX, b en la pila (ret). */
#include "decomp/decomp.h"

uint32_t fn_001ECCE0(uint32_t a, uint32_t b)
{
    uint32_t ebx;
    uint32_t max_bit = 0;

    for (ebx = U32(a, 0); ebx; ebx = U32(ebx, 8)) {
        uint32_t edx = 0;
        uint32_t ecx;
        uint32_t bit;
        uint32_t edi;

        for (ecx = ebx; ecx; ecx = U32(ecx, 4)) {
            uint32_t eax;
            for (eax = U32(ecx, 0); eax; eax = U32(eax, 0x10)) {
                edx |= U32(U32(eax, 0x14), 8);
            }
        }

        bit = 0;
        while (edx & 1) {
            edx >>= 1;
            bit++;
        }

        if (bit >= max_bit) {
            max_bit = bit + 1;
        }

        for (edi = ebx; edi; edi = U32(edi, 4)) {
            uint32_t eax;
            for (eax = U32(edi, 0); eax; eax = U32(eax, 0x10)) {
                U32(eax, 0x1c) = bit;
                U32(U32(eax, 0x14), 8) |= (1u << bit);
            }
        }
    }

    U32(b, 0xc) = max_bit;
    return 0;
}
