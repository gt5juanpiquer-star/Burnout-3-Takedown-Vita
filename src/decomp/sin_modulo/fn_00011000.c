// @difftest args=s0:ptr,s1:u32,s2:idx,s3:vfn ret=void
/* 0x00011000 — itera sobre un array llamando a una función (constructor/destructor/callback)
 * para cada elemento (avanzando stride bytes en cada paso), count veces. Si count <= 0 no hace nada.
 * Convención: stdcall (pila: ptr, stride, count, fn; ret 0x10). El callback recibe el elemento en ECX (thiscall). */
#include "decomp/decomp.h"

typedef void (*iter_fn_t)(uint32_t);

void fn_00011000(uint32_t ptr, uint32_t stride, uint32_t count, uint32_t fn)
{
    if ((int32_t)(count - 1) < 0) return;
    do {
        XFNV(iter_fn_t, fn)(ptr);
        ptr += stride;
    } while (--count != 0);
}
