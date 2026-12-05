// @difftest ret=void
/* 0x0025A1F0 — inicializa valores flotantes globales en 0x004D5C90..0x004D5CB0 con constantes de
 * configuración (0x003B1B7C, 0.0f, 0x003B1E38 y 0x00384E20). Convención: void(void). */
#include "decomp/decomp.h"

void fn_0025A1F0(void)
{
    float a = F32(0x003B1B7C, 0);
    float b;

    F32(0x004D5C90, 0) = a;
    F32(0x004D5C94, 0) = a;
    F32(0x004D5C98, 0) = 0.0f;
    F32(0x004D5C9C, 0) = 0.0f;
    F32(0x004D5CA0, 0) = 0.0f;
    F32(0x004D5CA4, 0) = 0.0f;
    F32(0x004D5CA8, 0) = F32(0x003B1E38, 0);
    b = F32(0x00384E20, 0);
    F32(0x004D5CAC, 0) = b;
    F32(0x004D5CB0, 0) = b;
}
