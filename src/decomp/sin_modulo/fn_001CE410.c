// @difftest args=eax:s32,ecx:idx4,s0:ptr,s1:u32,s2:u32 ret=u32 calls=fn_001CE770:eax,edi,s0,s1:pop min=300
/* 0x001CE410 — divide eax_0 entre ecx_1 para calcular el paso q y guarda ecx_1 en +0x4D8 de s0_2.
 * Si ecx_1 > 0, itera sobre ecx_1 elementos de tamaño 0x26C a partir de s0_2: en cada uno invoca
 * a fn_001CE770 pasándole el elemento (en EAX), el acumulador de paso edi (en EDI, iniciado en s2_4
 * y aumentado en q en cada vuelta), s1_3 (s0) y q (s1); luego pone a cero el byte en +0x268.
 * Devuelve el valor final de +0x4D8 (o el cociente q si ecx_1 <= 0).
 * Convención: EAX = eax_0, ECX = ecx_1, pila s0 = s0_2, s1 = s1_3, s2 = s2_4 (ret 12). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001CE410(uint32_t eax_0, uint32_t ecx_1, uint32_t s0_2, uint32_t s1_3, uint32_t s2_4)
{
    uint32_t q = (uint32_t)((int32_t)eax_0 / (int32_t)ecx_1);
    uint32_t esi = s0_2;
    uint32_t eax = q;

    U32(esi, 0x4D8) = ecx_1;
    if ((int32_t)ecx_1 > 0) {
        uint32_t edi = s2_4;
        uint32_t ebp = 0;
        do {
            fn_001CE770(esi, edi, s1_3, q);
            U8(esi, 0x268) = 0;
            eax = U32(s0_2, 0x4D8);
            ebp++;
            edi += q;
            esi += 0x26C;
        } while ((int32_t)ebp < (int32_t)eax);
    }
    return eax;
}
