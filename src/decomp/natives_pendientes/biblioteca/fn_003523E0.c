// @difftest args=ecx:ptr,eax:ptr ret=void campos=a0+0xd:u8 cases=8000 min=200
/* 0x003523E0 — escribe una constante de 32 bits en out según el campo +0xD del
 * objeto (valores 0x2A..0x31). Convención: objeto en ECX, out en EAX. */
#include "decomp/decomp.h"

void fn_003523E0(uint32_t obj, uint32_t out)
{
    switch (U8(obj, 0xD)) {
    case 0x2A:
    case 0x2E:
        U32(out, 0) = 0x4B7FFFFF;
        break;
    case 0x2B:
    case 0x2F:
        U32(out, 0) = 0x7149F2CA;
        break;
    case 0x2C:
    case 0x30:
        U32(out, 0) = 0x477FFF00;
        break;
    case 0x2D:
    case 0x31:
        U32(out, 0) = 0x43FFF800;
        break;
    default:
        break;
    }
}
