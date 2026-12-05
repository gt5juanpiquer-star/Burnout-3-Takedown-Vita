// @difftest args=s0:ptr zonas=8 ret=void calls=fn_0020C090:s0,s1|fn_0020C260:s0,s1|fn_001FB490:s0,s1|fn_001FB4D0:s0,s1 cases=300 min=50
/* 0x001CDB20 — recorre 16 entradas de 0x34 bytes desde obj+0x2324 y 140 de 0x40 desde obj+0x10: para cada recurso llama a
 * fn_0020C090/fn_0020C260 (o fn_001FB490/fn_001FB4D0) con (recurso, 0) y limpia banderas (bit 0 se conserva). stdcall (ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001CDB20(uint32_t s0)
{
    uint32_t esi = s0 + 0x2324;
    for (uint32_t i = 0; i < 16; i++, esi += 0x34) {
        fn_0020C090(U32(esi - 0xC, 0), 0);
        ((void(*)(uint32_t,uint32_t))(uintptr_t)fn_0020C260)(U32(esi - 0xC, 0), 0);
        uint32_t eax = U32(esi, 0);
        if (eax != 0) {
            fn_0020C090(eax, 0);
            ((void(*)(uint32_t,uint32_t))(uintptr_t)fn_0020C260)(U32(esi, 0), 0);
        }
        uint8_t dl = U8(esi, 0x11) & 1;
        U8(esi, 0xE) = 0;
        U8(esi, 0x11) = dl;
    }
    esi = s0 + 0x10;
    for (uint32_t i = 0; i < 0x8C; i++, esi += 0x40) {
        fn_001FB490(U32(esi, 0), 0);
        fn_001FB4D0(U32(esi, 0), 0);
        uint8_t dl = U8(esi, 0x2B) & 1;
        U8(esi, 0x28) = 0;
        U32(esi, 0x24) = 0;
        U8(esi, 0x2B) = dl;
    }
}
