// @difftest ret=void
/* 0x002AA0E0 — copia seis palabras de estado desde 0x00407A50–0x00407A64 a 0x00407A70–0x00407A7C
 * y 0x00407A88–0x00407A8C. Convención: void(void). */
#include "decomp/decomp.h"

void fn_002AA0E0(void)
{
    U32(0x00407A70, 0) = U32(0x00407A50, 0);
    U32(0x00407A74, 0) = U32(0x00407A54, 0);
    U32(0x00407A78, 0) = U32(0x00407A58, 0);
    U32(0x00407A7C, 0) = U32(0x00407A5C, 0);
    U32(0x00407A88, 0) = U32(0x00407A60, 0);
    U32(0x00407A8C, 0) = U32(0x00407A64, 0);
}
