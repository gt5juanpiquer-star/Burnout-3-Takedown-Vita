// @difftest args=ecx:ptr ret=u32 globales=D_0036BD5C:vfn21
/* 0x00341D95 — llama a la importación 0x0036BD5C (stdcall; 5 argumentos de pila (this+0x1A8, 0xFFE17B80, -1, 0xC8, this+0x18C)) con con 5 argumentos; EDX se fuerza a -1. Convención: this en ECX; devuelve el EAX de la importación. */
#include "decomp/decomp.h"

uint32_t fn_00341D95(uint32_t ecx)
{
    typedef uint32_t (*imp_t)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
    return XFN(imp_t, U32(0x0036BD5C, 0))(ecx + 0x1A8, 0xFFE17B80u, 0xFFFFFFFFu, 0xC8, ecx + 0x18C);
}
