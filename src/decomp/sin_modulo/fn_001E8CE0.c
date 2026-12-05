// @difftest args=eax:ptr,ecx:ptr,s0:ptr ret=u32 calls=fn_001E8C40:esi:ptr campos=a0+0:ptr,a2+0:ptr cases=6000 min=300
/* 0x001E8CE0 — inicializa un bloque de memoria en un gestor: reserva un descriptor
 * (fn_001E8C40), limpia la cabecera en base (node->0), copia 32 bytes de cabecera
 * al centinela final (end = base + size - 0x20), inicializa el chunk libre en base + 0x20
 * enlazándolo con el descriptor y el centinela, y si prev != 0 enlaza el bloque
 * anterior con base. Devuelve 1 si tuvo éxito, 0 si falló la reserva.
 * Convención: node en EAX, obj en ECX, prev en la pila (s0). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E8CE0(uint32_t node, uint32_t obj, uint32_t prev)
{
    uint32_t ebp = fn_001E8C40(obj);
    if (!ebp) {
        return 0;
    }

    uint32_t base = U32(node, 0);
    uint32_t size = U32(node, 4);

    U32(base, 4) = 0;
    U32(base, 0) = 0;
    U32(base, 8) = 0;
    U32(base, 0xC) = 0;

    uint32_t end = size + base - 0x20;
    uint32_t first = base + 0x20;

    for (int i = 0; i < 8; i++) {
        U32(end, i * 4) = U32(base, i * 4);
    }

    U32(base, 4) = first;
    U32(first, 4) = end;
    U32(first, 0) = base;
    U32(end, 0) = first;

    U32(first, 8) = end - first - 0x20;

    U32(first, 0xC) = ebp;
    U32(ebp, 4) = first;
    U32(ebp, 0) = U32(first, 8);

    if (prev) {
        uint32_t prev_end = U32(prev, 4) + U32(prev, 0) - 0x20;
        U32(prev_end, 4) = base;
        U32(base, 0) = prev_end;
    }

    return 1;
}
