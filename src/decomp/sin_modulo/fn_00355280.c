// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr min=363
/* 0x00355280 — emite un paquete de comando (token 0x41D84) con una máscara de configuración
 * de dos bits en el búfer de comandos apuntado por D_0035FEE8; si el búfer no tiene espacio,
 * solicita más llamando a fn_00351C80. Convención: argumento en la pila (ret 4). */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/protos.h"

void fn_00355280(uint32_t a0)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax;
    uint32_t ecx;

    U32(0x0036017C, 0) = a0;
    eax = U32(esi, 0);
    if (eax >= U32(esi, 4)) {
        eax = fn_00351C80(U32(0x00360D9C, 0) >> 1, U32(0x00360D9C, 0));
    }

    ecx = 0;
    if (U32(0x00360180, 0) != 0) {
        ecx = 2;
    }

    if (U32(0x0036017C, 0) != 0) {
        if (U32(0x00360138, 0) == 0 || U32(0x0036013C, 0) == 0x1E00) {
            ecx |= 1;
        }
    }

    U32(eax, 0) = 0x41D84;
    U32(eax, 4) = ecx;
    d3d_r[0x761u] = ecx; D3R_SUCIO(0x761u); /* d3d_r: estado propio */
    eax += 8;
    U32(esi, 0) = eax;
}
