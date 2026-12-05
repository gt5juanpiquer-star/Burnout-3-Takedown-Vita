// @difftest args=ecx:ptr ret=u32 campos=a0+0xC:idx8,a0+0x1C:ptr,a0+0x20:idx8
/* 0x001B4070 — busca en un array circular de elementos de tamaño 0x160 (base en +0x1C, total en
 * +0xC) el primer elemento con el campo +0x140 distinto de cero, comenzando desde el índice en
 * +0x20 hasta el final y luego desde 0 hasta dicho índice. Si lo encuentra, actualiza el índice en
 * +0x20 con el siguiente (índice + 1) y devuelve el puntero al elemento; si ninguno está activo,
 * devuelve 0 sin modificar +0x20. Convención: thiscall (objeto en ECX), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001B4070(uint32_t o)
{
    uint32_t count = U32(o, 0xC);
    uint32_t start = U32(o, 0x20);
    uint32_t base = U32(o, 0x1C);
    uint32_t i, p;

    if (start < count) {
        p = base + start * 0x160;
        for (i = start; i < count; i++) {
            if (U32(p, 0x140)) {
                U32(o, 0x20) = i + 1;
                return p;
            }
            p += 0x160;
        }
    }
    if (start > 0) {
        p = base;
        for (i = 0; i < start; i++) {
            if (U32(p, 0x140)) {
                U32(o, 0x20) = i + 1;
                return p;
            }
            p += 0x160;
        }
    }
    return 0;
}
