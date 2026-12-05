// @difftest args=s0:ptr ret=u32 calls=fn_002021A0:s0
/* 0x001F94C0 — llama a fn_002021A0 con el subobjeto en +0xEC y devuelve el puntero recibido.
 * Convención: argumento en la pila (s0, cdecl), devuelve puntero en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001F94C0(uint32_t p)
{
    fn_002021A0(p + 0xEC);
    return p;
}
