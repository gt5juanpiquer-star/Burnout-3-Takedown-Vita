// @difftest args=eax:u32,ecx:ptr,edx:ptr,s0:u32 ret=void
/* 0x00356758 — clasifica y transforma una dirección o descriptor según sus bits superiores y una bandera:
 * si la bandera (pila) es distinta de cero, fija el prefijo 0x40000000 sobre los 28 bits bajos y tipo 3;
 * si es cero y el prefijo es 0x80000000, limpia los 4 bits superiores y fija tipo 1; en otro caso
 * conserva el valor tal cual y fija tipo 2. Guarda el valor resultante en [EDX] y el tipo en [ECX].
 * Convención: valor en EAX, destino de tipo en ECX, destino de valor en EDX, bandera en la pila (ret 4). */
#include "decomp/decomp.h"

void fn_00356758(uint32_t val, uint32_t dst_ecx, uint32_t dst_edx, uint32_t flag)
{
    if (flag != 0) {
        U32(dst_edx, 0) = (val & 0x0FFFFFFFu) | 0x40000000u;
        U32(dst_ecx, 0) = 3;
    } else if ((val & 0xF0000000u) == 0x80000000u) {
        U32(dst_edx, 0) = val & 0x0FFFFFFFu;
        U32(dst_ecx, 0) = 1;
    } else {
        U32(dst_edx, 0) = val;
        U32(dst_ecx, 0) = 2;
    }
}
