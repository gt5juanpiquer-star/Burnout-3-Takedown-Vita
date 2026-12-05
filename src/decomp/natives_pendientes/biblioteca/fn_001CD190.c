// @difftest args=eax:ptr ret=u8 campos=a0+0xC:ptr,a0+0x34:idx5
/* 0x001CD190 — consulta y actualiza el estado según el modo (+0x34): en modos 0, 1 y 3 comprueba
 * los flags en +0x37 (si el bit 0x40 no está activo devuelve el bit 1 de [+0xC]+0x8A; si 0x40 está
 * activo y 0x80 no, devuelve 0; si ambos están activos devuelve 1 y, si el bit 1 de [+0xC]+0x8A está
 * a 0 en modo 0, marca +0x00 con 1). En modo 2 comprueba el bit 0x08 de +0x37; en cualquier otro
 * modo devuelve 0. Convención: objeto en EAX, retorno en AL. */
#include "decomp/decomp.h"

uint8_t fn_001CD190(uint32_t eax)
{
    uint8_t mode = U8(eax, 0x34);
    uint8_t flags;

    switch (mode) {
    case 0:
    case 1:
    case 3:
        flags = U8(eax, 0x37);
        if (!(flags & 0x40)) {
            return (U8(U32(eax, 0xC), 0x8A) >> 1) & 1;
        }
        if (!(flags & 0x80)) {
            return 0;
        }
        if (!(U8(U32(eax, 0xC), 0x8A) & 2) && mode == 0) {
            U8(eax, 0) = 1;
        }
        return 1;
    case 2:
        return (U8(eax, 0x37) & 8) != 0;
    default:
        return 0;
    }
}
