// @difftest args=s0:ptr ret=u32 campos=a0+4:idx4,a0+8:ptr min=430
/* 0x001EAE80 — cuenta los valores distintos no nulos en las listas de subobjetos: recorre n (+4)
 * entradas desde (+8, paso 0x28), cada una con un objeto cuyo (+0x20) es la cuenta y (+0x24) la tabla
 * de elementos (paso 12); en cada pasada halla el menor valor estrictamente mayor que el anterior
 * hasta que no queden más. Convención: cdecl / pila (s0), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001EAE80(uint32_t a0)
{
    uint32_t n = U32(a0, 4);
    uint32_t count = 0;
    uint32_t ebp = 0;

    for (;;) {
        uint32_t edi = 0xFFFFFFFFu;
        uint32_t ebx;
        uint32_t i;

        if (n == 0) {
            break;
        }

        ebx = U32(a0, 8);
        for (i = 0; i < n; i++) {
            uint32_t obj = U32(ebx, 0);
            uint32_t esi = U32(obj, 0x20);
            if (esi != 0) {
                uint32_t edx = U32(obj, 0x24);
                do {
                    uint32_t val = U32(edx, 0);
                    if (val > ebp && val < edi) {
                        edi = val;
                    }
                    edx += 12;
                } while (--esi != 0);
            }
            ebx += 0x28;
        }

        if (edi == 0xFFFFFFFFu) {
            break;
        }

        count++;
        ebp = edi;
    }

    return count;
}
