// @difftest ret=u32
/* 0x0036A7F6 — copia D_0036BD98 en diez variables globales (0x003630CC..0x00363100).
 * Convención: cdecl sin argumentos. */
#include "decomp/decomp.h"

uint32_t fn_0036A7F6(void)
{
    uint32_t v = U32(0x0036BD98, 0);
    U32(0x003630CC, 0) = v;
    U32(0x003630D0, 0) = v;
    U32(0x003630DC, 0) = v;
    U32(0x003630E0, 0) = v;
    U32(0x003630E4, 0) = v;
    U32(0x003630E8, 0) = v;
    U32(0x003630EC, 0) = v;
    U32(0x003630F0, 0) = v;
    U32(0x003630FC, 0) = v;
    U32(0x00363100, 0) = v;
    return v;
}
