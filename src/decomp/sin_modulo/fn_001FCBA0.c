// @difftest args= ret=u32 calls=fn_001FD960::u32|fn_001FD930::u32|fn_001FD810::u32
/* 0x001FCBA0 — inicializa un objeto global (0x0041BCA4) si fn_001FD960 devuelve distinto de 0:
 * llama a fn_001FD930(obj, 0x36E04C, 0) y fn_001FD810(obj, 0x3C1CC0, 15, 0x3C1DF0, 16) y devuelve
 * la dirección del objeto; si fn_001FD960 devuelve 0, retorna con EAX = 0.
 * Convención: cdecl, sin argumentos; el llamante limpia la pila; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FCBA0(void)
{
    if (!fn_001FD960(0x0041BCA4)) return 0;
    fn_001FD930(0x0041BCA4, 0x0036E04C, 0);
    fn_001FD810(0x0041BCA4, 0x003C1CC0, 0x0F, 0x003C1DF0, 0x10);
    return 0x0041BCA4;
}
