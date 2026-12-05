// @difftest args=s0:u32,s1:u32 ret=u32 calls=fn_001D4436:|fn_001D5AC7:s0,s1,s2:pop|fn_00248A8C:s0 globales=D_0076BCE0:idx4,D_0041D85C:idx
/* 0x002444AD — asignador de memoria (calloc / CRT): calcula count * size (mínimo 1), comprueba
 * que no supere 0xFFFFFFE0, alinea a 16 si __active_heap (0x0076BCE0) es 3, e intenta reservar
 * con fn_001D5AC7 (HeapAlloc con HEAP_ZERO_MEMORY usando el heap de fn_001D4436). Si falla y
 * _newmode (0x0041D85C) está activo, invoca en bucle al manejador fn_00248A8C (_callnewh).
 * Convención: cdecl, argumentos en la pila (ret). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_002444AD(uint32_t count, uint32_t size)
{
    uint32_t esi = count * size;
    if (esi == 0) {
        esi = 1;
    }
    for (;;) {
        uint32_t eax;
        if (esi <= 0xFFFFFFE0u) {
            if (U32(0x0076BCE0, 0) == 3) {
                esi = (esi + 0xFu) & ~0xFu;
            }
            eax = fn_001D5AC7(fn_001D4436(), 8, esi);
            if (eax != 0) {
                return eax;
            }
        }
        if (U32(0x0041D85C, 0) == 0) {
            return 0;
        }
        if (fn_00248A8C(esi) == 0) {
            return 0;
        }
    }
}
