// @difftest args=s0:ptr ret=u32 campos=a0+0x14:ptr
/* 0x001F40C0 — inicializa una tabla de descriptores/funciones en el puntero de +0x14 del objeto
 * recibido por la pila con cuatro valores (0x001F3EF0, 0, 0x001F3E50, 0x001F5550) y devuelve 1.
 * Convención: cdecl (argumento en pila, ret 0). */
#include "decomp/decomp.h"

uint32_t fn_001F40C0(uint32_t p)
{
    uint32_t d = U32(p, 0x14);

    U32(d, 0) = 0x001F3EF0;
    U32(d, 4) = 0;
    U32(d, 8) = 0x001F3E50;
    U32(d, 0xC) = 0x001F5550;

    return 1;
}
