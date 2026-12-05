// @difftest ret=void
/* 0x002FA85D — asigna 0x00300820 al global 0x00300F88.
 * Convención: void(void). */
#include "decomp/decomp.h"

void fn_002FA85D(void)
{
    U32(0x00300F88, 0) = 0x00300820;
}
