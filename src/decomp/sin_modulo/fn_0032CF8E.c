// @difftest args=s0:idx256,s1:u32 ret=u32 calls=fn_0032CF4B:s0,s1:pop:ptr
/* 0x0032CF8E — asigna memoria llamando a fn_0032CF4B(size, flags) y, si el puntero devuelto no es nulo,
 * pone a cero los size bytes (primero palabras de 32 bits con rep stosd y los bytes restantes con
 * rep stosb). Devuelve el puntero asignado o NULL.
 * Convención: stdcall (argumentos size y flags en la pila, ret 8), retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0032CF8E(uint32_t size, uint32_t flags)
{
    uint32_t p = fn_0032CF4B(size, flags);
    if (p) {
        uint32_t i;
        uint32_t n = size >> 2;
        for (i = 0; i < n; i++) {
            U32(p, i * 4) = 0;
        }
        for (i = size & ~3u; i < size; i++) {
            U8(p, i) = 0;
        }
    }
    return p;
}
