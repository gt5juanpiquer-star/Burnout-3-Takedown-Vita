// @difftest args=edx:ptr ret=void campos=a0+4:idx4,a0+8:ptr min=476
/* 0x001EB350 — pone a cero los campos (+0 y +4) de los objetos (+0x1C) de los elementos activos (+0),
 * y para cada elemento activo con lista de índices (+8, cantidad +4), incrementa el contador (+0)
 * del objeto (+0x1C) indexado (salvo si el índice es -1).
 * Convención: puntero en EDX. */
#include "decomp/decomp.h"

void fn_001EB350(uint32_t edx)
{
    uint32_t count = U32(edx, 4);
    uint32_t items = U32(edx, 8);
    uint32_t i, j;

    for (i = 0; i < count; i++) {
        uint32_t cur = items + i * 0x28;
        if (U32(cur, 0)) {
            uint32_t p = U32(cur, 0x1C);
            U32(p, 4) = 0;
            U32(p, 0) = 0;
        }
    }

    for (i = 0; i < count; i++) {
        uint32_t cur = items + i * 0x28;
        if (U32(cur, 0)) {
            uint32_t n = U32(cur, 4);
            if (n) {
                uint32_t list = U32(cur, 8);
                for (j = 0; j < n; j++) {
                    uint32_t idx = U32(list, j * 4);
                    if (idx != 0xFFFFFFFFu) {
                        uint32_t target = U32(items + idx * 0x28, 0x1C);
                        U32(target, 0)++;
                    }
                }
            }
        }
    }
}
