// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr min=363
/* 0x00354E00 — emite un paquete de comando (token 0x40308) en el búfer de comandos
 * apuntado por D_0035FEE8; si a0 es 0 escribe 0 y avanza 8 bytes; si no, escribe 1,
 * el token 0x4039C y 0x404/0x405 según si a0 coincide o no con D_00360140, avanzando
 * 16 bytes. Actualiza D_00360144 con a0. Si el búfer no tiene espacio, solicita más
 * llamando a fn_00351C80. Convención: argumento en la pila (ret 4). */
#include "decomp/decomp.h"
void d3d_rec_cara(uint32_t v);
#include "decomp/protos.h"

void fn_00354E00(uint32_t a0)
{
    d3d_rec_cara(a0);      /* estado propio (d3d_propio.c) */
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);

    if (eax >= U32(esi, 4)) {
        eax = fn_00351C80(U32(0x00360D9C, 0) >> 1, U32(0x00360D9C, 0));
    }

    U32(eax, 0) = 0x40308;
    if (a0 == 0) {
        U32(eax, 4) = a0;
        eax += 8;
    } else {
        uint32_t edx = (a0 != U32(0x00360140, 0)) ? 0x405 : 0x404;
        U32(eax, 4) = 1;
        U32(eax, 8) = 0x4039C;
        U32(eax, 12) = edx;
        eax += 16;
    }
    U32(esi, 0) = eax;
    U32(0x00360144, 0) = a0;
}
