// @difftest args= ret=u32 calls=fn_001FD960::u32|fn_001FD930::u32|fn_001FD810::u32
/* 0x001FCC00 — inicializa un objeto global (0x0041BCCC) si fn_001FD960 devuelve distinto de 0:
 * llama a fn_001FD930(obj, 0x36E11C, 0) y fn_001FD810(obj, 0x3C1F30, 9, 0x3C1FE8, 0xA) y devuelve
 * la dirección del objeto; si fn_001FD960 devuelve 0, retorna con EAX = 0.
 * Convención: cdecl, sin argumentos; el llamante limpia la pila; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001FCC00(void)
{
    if (!fn_001FD960(0x0041BCCC)) return 0;
    fn_001FD930(0x0041BCCC, 0x0036E11C, 0);
    fn_001FD810(0x0041BCCC, 0x003C1F30, 9, 0x003C1FE8, 0xA);
    return 0x0041BCCC;
}
