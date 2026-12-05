// @difftest args=s0:ptr,s1:u32,s2:ptr ret=void campos=a0+8:idx8,a0+0x14:ptr calls=fn_00200860:eax|fn_00202670:s0,s1,s2|fn_002006F0:eax
/* 0x002008F0 — rellena una estructura de tres palabras en out con información de obj: en +0 el
 * resultado de fn_00200860(obj); si el tipo en obj+8 es 3, 4 o 5, en +4 el resultado de fn_00202670
 * sobre el subobjeto en +0x14 (con su campo +0x58 y 3), o 0 en cualquier otro caso; y en +8 el
 * resultado de fn_002006F0(obj).
 * Convención: cdecl, pila (obj en [esp+4], segundo argumento no usado en [esp+8], out en [esp+12]). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_002008F0(uint32_t obj, uint32_t unused, uint32_t out)
{
    (void)unused;
    U32(out, 0) = fn_00200860(obj);
    switch (U32(obj, 8)) {
    case 3:
    case 4:
    case 5: {
        uint32_t sub = U32(obj, 0x14);
        U32(out, 4) = fn_00202670(sub, U32(sub, 0x58), 3);
        break;
    }
    default:
        U32(out, 4) = 0;
        break;
    }
    U32(out, 8) = fn_002006F0(obj);
}
