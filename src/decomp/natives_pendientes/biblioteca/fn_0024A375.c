// @difftest ret=u32 calls=fn_0024454D:s0:ptr
/* 0x0024A375 — reserva un búfer de 0x500 bytes con fn_0024454D, guarda el puntero en 0x0076BBE0
 * y fija el contador 0x0076BBC0 a 0x20 (32 elementos de 0x28 bytes). Inicializa cada elemento
 * (+0 = -1, +8 = 0, +4 = 0, +5 = 0x0A) y marca los 3 primeros con 0xC1 en +4. Si la asignación
 * falla devuelve 0xFFFFFFFF, si no 0. Convención: cdecl / void, retorno en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0024A375(void)
{
    uint32_t p = fn_0024454D(0x500);
    uint32_t i;
    if (!p) return 0xFFFFFFFFu;
    U32(0x0076BBE0, 0) = p;
    U32(0x0076BBC0, 0) = 0x20;
    for (i = p; i < p + 0x500; i += 0x28) {
        U32(i, 0) = 0xFFFFFFFFu;
        U32(i, 8) = 0;
        U8(i, 4) = 0;
        U8(i, 5) = 0x0A;
    }
    for (i = 0; i < 0x78; i += 0x28) {
        U8(U32(0x0076BBE0, 0) + i, 4) = 0xC1;
    }
    return 0;
}
