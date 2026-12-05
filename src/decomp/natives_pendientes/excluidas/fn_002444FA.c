// @difftest args=s0:u32 ret=u32 globales=D_0076BCE0:u32 calls=fn_001D4436:|fn_001D5AC7:s0,s1,s2:pop
/* 0x002444FA — Asignación de memoria con alineación opcional: si el tamaño es 0 lo
 * ajusta a 1; si D_0076BCE0 no es 1, redondea el tamaño a múltiplo de 16; obtiene
 * el manejador con fn_001D4436() y reserva con fn_001D5AC7(handle, 0, tam).
 * Convención: cdecl (argumento en pila, llamador limpia). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002444FA(uint32_t size)
{
    if (size == 0) {
        size = 1;
    }
    if (U32(0x0076BCE0, 0) != 1) {
        size = (size + 15) & 0xFFFFFFF0u;
    }
    return fn_001D5AC7(fn_001D4436(), 0, size);
}
