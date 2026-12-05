// @difftest args=eax:idx,ecx:ptr,s0:u32 ret=void
/* 0x0017E090 — añade 'value' a la lista 'idx' de obj (hasta 5 elementos): el contador es el byte
 * obj[0x4F2 + idx] y los elementos están en obj + (idx*5 + 0x10E + n) * 4.
 * Convención original: idx en EAX, obj en ECX, value en la pila (ret 4). */
/* NOMBRE: (sin nombre) — añade 'value' a la lista 'idx' de obj (hasta 5 elementos): el contador es el byte * obj[0x4F2 + idx] y los elementos están en obj + (idx*5 + 0x10E + n) * 4. * Convención original: idx en EAX, obj en ECX, value en la pila (ret 4). */
#include "decomp/decomp.h"

void fn_0017E090(uint32_t idx, uint32_t obj, uint32_t value)
{
    XB_COV(756);
    XB_SIN_ENT("fn_0017E090"); /* SINENT */
    uint8_t n = U8(obj, idx + 0x4F2);
    if (n < 5) {
        U32(obj, (idx * 5 + 0x10E + n) * 4) = value;
        U8(obj, idx + 0x4F2)++;
    }
}
