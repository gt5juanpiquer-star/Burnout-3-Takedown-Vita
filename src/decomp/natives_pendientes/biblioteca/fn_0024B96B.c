// @difftest ret=void calls=fn_002489AC:s0
/* 0x0024B96B — bloquea el cerrojo de type_info (lock 13 / 0xD, CRT _TYPEINFO_LOCK) delegando en
 * fn_002489AC (_lock). Convención: cdecl sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_0024B96B(void)
{
    fn_002489AC(0xd);
}
