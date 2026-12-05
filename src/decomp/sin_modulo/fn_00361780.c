// @difftest args=eax:u32 ret=u32
/* 0x00361780 — traduce un código (0..0x41) a una clase 0..3 mediante una tabla de índices y una
 * tabla de saltos: índice 0 → 1, índice 1 → 2, índice 2 → 4, índice 3 → 0; código > 0x41 → 0.
 * Convención: código en EAX (argumento oculto; la firma obligatoria es void, por lo que se
 * lee de r0 al entrar), resultado en EAX. Las entradas 64 y 65 de la tabla no se ven en el
 * desensamblado; se suponen índice 0. */
#include "decomp/decomp.h"

uint32_t fn_00361780(void)
{
    register uint32_t eax __asm__("r0");
    __asm__ volatile("" : "+r"(eax));
    static const uint8_t t[66] = {
        0,0,1,1,1,1,2,2, 3,3,3,0,3,3,0,0, 1,1,2,0,3,3,1,1, 3,0,1,0,1,1,2,0,
        1,3,3,3,2,2,3,1, 1,1,2,2,1,1,2,2, 1,1,1,2,3,1,3,1, 1,1,2,2,2,1,1,2,
        0,0
    };
    uint32_t c = eax;
    if (c > 0x41) return 0;
    switch (t[c]) {
    case 0: return 1;
    case 1: return 2;
    case 2: return 4;
    default: return 0;
    }
}
