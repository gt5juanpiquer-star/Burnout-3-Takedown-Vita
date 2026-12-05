// @difftest args=eax:idx40 ret=u32
/* 0x001DD7E0 — traduce un selector de formato/modo a un valor según una tabla de salto
 * (2, 16 → 0x100; 3, 28 → 0xA00; 5, 17 → 0x200; 6, 18 → 0x500; 7, 30 → 0x600; resto → 0).
 * Convención: argumento en EAX, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001DD7E0(uint32_t a)
{
    switch (a) {
    case 2:
    case 16:
        return 0x100;
    case 3:
    case 28:
        return 0xA00;
    case 5:
    case 17:
        return 0x200;
    case 6:
    case 18:
        return 0x500;
    case 7:
    case 30:
        return 0x600;
    default:
        return 0;
    }
}
