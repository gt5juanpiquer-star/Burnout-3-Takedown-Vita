// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr cases=2000 min=300
/* 0x00355550 — reserva espacio en el búfer de comandos (esi = D_0035FEE8) para un elemento
 * según si arg0 es cero o no (si no queda espacio respecto a +4, llama a fn_00351C80 para
 * reasignar/bloquear): si arg0 es 0 escribe la cabecera 0x417BC y arg0 (8 bytes); si no, 0x817BC,
 * 1 y arg0 (12 bytes). Actualiza el puntero del búfer en [esi] y guarda arg0 en D_00360150.
 * Convención: stdcall (arg0 en pila, ret 4). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

#define fn_00351C80(a, b) (((uint32_t (*)(uint32_t, uint32_t))fn_00351C80)((a), (b)))

void fn_00355550(uint32_t arg0)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    if (eax >= U32(esi, 4)) {
        uint32_t v = U32(0x00360D9C, 0);
        eax = fn_00351C80(v >> 1, v);
    }
    if (arg0 == 0) {
        U32(eax, 0) = 0x417BC;
        U32(eax, 4) = arg0;
        eax += 8;
        U32(esi, 0) = eax;
        U32(0x00360150, 0) = arg0;
    } else {
        U32(eax, 0) = 0x817BC;
        U32(eax, 4) = 1;
        U32(eax, 8) = arg0;
        eax += 0xC;
        U32(esi, 0) = eax;
        U32(0x00360150, 0) = arg0;
    }
}
