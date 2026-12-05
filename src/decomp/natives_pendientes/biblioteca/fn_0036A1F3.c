// @difftest ret=void
/* 0x0036A1F3 — inicializa 4 estructuras contiguas de 28 bytes a partir de 0x0041D528 (pone la
 * vtable 0x00371474 en +0 y pone a cero el resto de campos: un dword en +4, un word en +8, dos
 * bytes en +10 y +11, y cuatro dwords de +12 a +24). Convención: void(void). */
#include "decomp/decomp.h"

void fn_0036A1F3(void)
{
    uint32_t eax = 0x0041D530;
    int edx;
    for (edx = 4; edx > 0; edx--) {
        U32(eax - 8, 0) = 0x00371474;
        U32(eax - 4, 0) = 0;
        U16(eax, 0) = 0;
        U8(eax, 2) = 0;
        U8(eax, 3) = 0;
        U32(eax, 4) = 0;
        U32(eax, 8) = 0;
        U32(eax, 0xC) = 0;
        U32(eax, 0x10) = 0;
        eax += 0x1C;
    }
}
