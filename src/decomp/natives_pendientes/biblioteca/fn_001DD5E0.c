// @difftest args=s0:ptr ret=u32 campos=a0+0xA0:ptr globales=D_0075971C:ptr
/* 0x001DD5E0 — inserta el subobjeto en +0xA0 en la lista enlazada de 0x0075971C si sus bits 0-1
 * en +3 no están activos; activa los bits 0-1 en +3 del subobjeto y los bits 2-3 en +3 del objeto
 * principal, devolviendo el objeto. Convención: cdecl, s0 en la pila. */
#include "decomp/decomp.h"

uint32_t fn_001DD5E0(uint32_t s0)
{
    uint32_t d = U32(s0, 0xA0);
    uint8_t c = U8(d, 3);
    if ((c & 3) == 0) {
        uint32_t esi = U32(0x0075971C, 0);
        U32(d, 8) = esi;
        U32(d, 0xC) = 0x0075971C;
        U32(esi, 4) = d + 8;
        U32(0x0075971C, 0) = d + 8;
    }
    U8(d, 3) = (uint8_t)(c | 3);
    U8(s0, 3) |= 0x0C;
    return s0;
}
