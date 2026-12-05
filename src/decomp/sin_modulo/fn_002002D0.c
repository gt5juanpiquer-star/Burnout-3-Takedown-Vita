// @difftest args= ret=u32 calls=fn_001FD960::u32|fn_001FD930::u32|fn_001FD810::u32
/* 0x002002D0 — inicializa un objeto global (0x0041C990) si fn_001FD960 devuelve distinto de 0:
 * llama a fn_001FD930(obj, 0x36E450, 0) y fn_001FD810(obj, 0x3C2A00, 5, 0x3C2A68, 6) y devuelve
 * la dirección del objeto; si fn_001FD960 devuelve 0, retorna con EAX = 0.
 * Convención: cdecl, sin argumentos; el llamante limpia la pila; resultado en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002002D0(void)
{
    if (!fn_001FD960(0x0041C990)) return 0;
    fn_001FD930(0x0041C990, 0x0036E450, 0);
    fn_001FD810(0x0041C990, 0x003C2A00, 5, 0x003C2A68, 6);
    return 0x0041C990;
}
