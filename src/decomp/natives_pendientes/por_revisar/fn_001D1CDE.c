// @difftest ret=u32 globales=D_00002028:vobj
/* 0x001D1CDE — lee el campo +0x12C del bloque apuntado por fs:[0x28] (el espacio Xbox mapea fs en 0x2000). Sin argumentos. */
#include "decomp/decomp.h"

uint32_t fn_001D1CDE(void)
{
    return U32(U32(0x00002028, 0), 0x12C);
}
