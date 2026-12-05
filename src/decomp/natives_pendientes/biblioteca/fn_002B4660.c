// @difftest ret=void
/* 0x002B4660 — inicializa una tabla global de 9 floats en 0x005724B4 con el valor de
 * 0x003B26C4, excepto la entrada en +0x18 (0x005724CC) que se fija con 0x003B26C0.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002B4660(void)
{
    float xmm0 = F32(0x003B26C4, 0);
    float xmm1 = F32(0x003B26C0, 0);

    F32(0x005724B4, 0) = xmm0;
    F32(0x005724B8, 0) = xmm0;
    F32(0x005724BC, 0) = xmm0;
    F32(0x005724C0, 0) = xmm0;
    F32(0x005724C4, 0) = xmm0;
    F32(0x005724C8, 0) = xmm0;
    F32(0x005724CC, 0) = xmm1;
    F32(0x005724D0, 0) = xmm0;
    F32(0x005724D4, 0) = xmm0;
}
