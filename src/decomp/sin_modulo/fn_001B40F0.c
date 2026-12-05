// @difftest args=ecx:ptr ret=u32
/* 0x001B40F0 — devuelve la palabra en +4 del objeto recibido. Convención: thiscall (ECX); resultado en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001B40F0(uint32_t o)
{
    return U32(o, 4);
}
