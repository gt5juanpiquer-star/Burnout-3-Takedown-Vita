// @difftest ret=u32 calls=fn_001E1230:eax,ecx,s0,s1,s2,s3:ptr min=354
/* 0x001E13D0 — inicializa la cabecera de lista en 0x0041AFF0, llama a fn_001E1230
 * para asignar o inicializar un bloque y, si tiene éxito, desengancha el nodo
 * devuelto de su lista doblemente enlazada.
 * Convención: sin argumentos, devuelve 1 si tuvo éxito o 0 en caso de fallo (EAX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_001E13D0(void)
{
    uint32_t node;
    uint32_t prev;
    uint32_t next;

    U32(0x0041AFF0, 0) = 0x0041AFF0;
    U32(0x0041AFF4, 0) = 0x0041AFF0;
    U32(0x0041B01C, 0) = 1;

    node = fn_001E1230(0x0041AFF8, 4, 0x24, 0x10, 0, 0x40000);
    U32(0x0041B020, 0) = node;
    if (!node) {
        U32(0x0041B01C, 0) = 0;
        return 0;
    }

    prev = U32(node, 0x20);
    next = U32(node, 0x1C);
    U32(prev, 0) = next;
    U32(next, 4) = prev;
    return 1;
}
