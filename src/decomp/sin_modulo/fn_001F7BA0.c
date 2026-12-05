// @difftest args=s0:ptr ret=u32 globales=D_0041B910:ptr min=144
/* 0x001F7BA0 — busca si el elemento s0 + 0x28 está en la lista enlazada circular con cabeza en
 * 0x0041B910; si lo encuentra, guarda s0 en 0x0041B91C. Devuelve el nodo coincidente o 0x0041B910
 * si la lista está vacía o no lo contiene.
 * Convención: argumento en la pila (esp + 4), retorno en EAX. */
#include "decomp/decomp.h"

uint32_t fn_001F7BA0(uint32_t s0_0)
{
    uint32_t eax = U32(0x0041B910, 0);
    uint32_t ecx;
    if (eax == 0x0041B910) return eax;
    ecx = s0_0 + 0x28;
    while (eax != ecx) {
        eax = U32(eax, 0);
        if (eax == 0x0041B910) return eax;
    }
    U32(0x0041B91C, 0) = s0_0;
    return eax;
}
