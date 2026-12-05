// @difftest args=s0:ptr,s1:u32 ret=u32
/* 0x001FE500 — recorre una lista circular enlazada: s0 = nodo cabecera, s1 = número de pasos.
 * Avanza s1 veces por el enlace +4 (si vuelve a la cabecera devuelve 0) y devuelve el dato en +8 del nodo alcanzado (0 si el nodo es nulo).
 * Con s1 = 0 devuelve el dato del primer nodo. Convención: cdecl (2 argumentos en la pila). VERIFICADA A MANO sobre el desensamblado: la versión de Gemini ignoraba s1. */
#include "decomp/decomp.h"

uint32_t fn_001FE500(uint32_t s0_0, uint32_t s1_1)
{
    uint32_t eax = U32(s0_0 + 4, 0);
    uint32_t ecx = 0;
    if (s1_1 != 0) {
        for (;;) {
            eax = U32(eax + 4, 0);
            ecx++;
            if (eax == s0_0) return 0;
            if (ecx == s1_1) break;
        }
    }
    if (eax == 0) return 0;
    return U32(eax + 8, 0);
}
