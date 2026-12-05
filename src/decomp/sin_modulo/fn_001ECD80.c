// @difftest args=edi:ptr,s0:vfn,s1:u32 ret=u32 campos=a0+0:ptr,a0+8:ptr min=151
/* 0x001ECD80 — recorre una lista enlazada (siguiente en +8), comprueba si el valor U32(U32(nodo, 0), 0)
 * ya ha aparecido en algún nodo anterior y, si es la primera vez que aparece, invoca el callback
 * cb(valor, indice, arg) e incrementa el contador; devuelve el número total de elementos únicos.
 * Convención: lista en EDI, cb en la pila (s0), arg en la pila (s1); cdecl (ret 0). */
#include "decomp/decomp.h"

typedef void (*fn_001ECD80_cb)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001ECD80(uint32_t list, uint32_t cb, uint32_t arg)
{
    uint32_t count = 0;
    uint32_t esi;

    for (esi = list; esi != 0; esi = U32(esi, 8)) {
        if (esi != list) {
            uint32_t eax;
            uint32_t val = U32(U32(esi, 0), 0);

            for (eax = list; eax != esi; eax = U32(eax, 8)) {
                if (U32(U32(eax, 0), 0) == val) {
                    break;
                }
            }
            if (eax != esi) {
                continue;
            }
        }

        if (cb) {
            XFN(fn_001ECD80_cb, cb)(U32(U32(esi, 0), 0), count, arg);
        }
        count++;
    }

    return count;
}
