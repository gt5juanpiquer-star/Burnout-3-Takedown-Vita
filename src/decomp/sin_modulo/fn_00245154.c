// @difftest ret=void
/* 0x00245154 — inicializa una tabla de punteros/direcciones en 0x003C69F0..0x003C6A04.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_00245154(void)
{
    U32(0x003C69F0, 0) = 0x00249799;
    U32(0x003C69F4, 0) = 0x00249446;
    U32(0x003C69F8, 0) = 0x002494AB;
    U32(0x003C69FC, 0) = 0x002493EE;
    U32(0x003C6A00, 0) = 0x00249491;
    U32(0x003C6A04, 0) = 0x00249799;
}
