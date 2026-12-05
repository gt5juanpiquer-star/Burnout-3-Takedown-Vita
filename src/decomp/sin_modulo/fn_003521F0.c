// @difftest args=eax:u32 ret=u32
/* 0x003521F0 — traduce un identificador o tipo a otro valor equivalente (2..7 y 0x2A..0x2D);
 * para cualquier otro valor devuelve el original sin modificar.
 * Convención: argumento en EAX, retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_003521F0(uint32_t a)
{
    switch (a) {
    case 2: return 0x10;
    case 3: return 0x1C;
    case 5: return 0x11;
    case 6: return 0x12;
    case 7: return 0x1E;
    case 0x2A: return 0x2E;
    case 0x2B: return 0x2F;
    case 0x2C: return 0x30;
    case 0x2D: return 0x31;
    default: return a;
    }
}
