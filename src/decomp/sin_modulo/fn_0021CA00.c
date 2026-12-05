// @difftest args=s0:ptr ret=void campos=a0+4:idx4 globales=D_0036BC1C:vfn
/* 0x0021CA00 — decrementa el contador de referencias (+4) del objeto p (o del objeto por
 * defecto 0x0041D230 si p es nulo); si es menor o igual que 1, pone a cero los campos +0,
 * +4 y +8, y libera el búfer en p + 0xC mediante la función indirecta apuntada por 0x0036BC1C.
 * Convención: cdecl, p en la pila (esp + 4). */
#include "decomp/decomp.h"

typedef void (*fn_libera_t)(uint32_t);

void fn_0021CA00(uint32_t p)
{
    if (!p) {
        p = 0x0041D230;
    }
    if (U32(p, 4) > 1) {
        U32(p, 4)--;
        return;
    }
    U32(p, 0) = 0;
    U32(p, 4) = 0;
    U32(p, 8) = 0;
    XFN(fn_libera_t, U32(0x0036BC1C, 0))(p + 0xC);
}
