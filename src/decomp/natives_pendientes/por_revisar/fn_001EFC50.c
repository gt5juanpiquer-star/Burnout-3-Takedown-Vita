// @difftest args=s0:idx ret=u32 globales=D_0041B6BC:vtab min=300
/* 0x001EFC50 — despacha una función de una tabla indexada por un desplazamiento:
 * obtiene la base de la tabla desde D_0041B6BC, guarda el campo en +(a+0xC) en D_00759664,
 * incrementa el contador D_00759668 y salta en cola a la función en +(a+0x10) pasándole a.
 * Convención: argumento en la pila (esp + 4), retorno en EAX (salto de cola). */
#include "decomp/decomp.h"

typedef uint32_t (*fn_001EFC50_target_t)(uint32_t);

uint32_t fn_001EFC50(uint32_t a)
{
    uint32_t ecx = U32(0x0041B6BC, 0);
    uint32_t edx = U32(ecx + a, 0xC);
    U16(0x00759668, 0)++;
    U32(0x00759664, 0) = edx;
    return XFN(fn_001EFC50_target_t, U32(ecx + a, 0x10))(a);
}
