// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr min=386
/* 0x003552F0 — guarda el argumento en D_00360180 y añade una entrada de 8 bytes (identificador
 * 0x41D84 y flags según D_00360180, D_0036017C, D_00360138 y D_0036013C) en el buffer apuntado
 * por D_0035FEE8; si se ha alcanzado el límite (+4), reserva espacio llamando a fn_00351C80.
 * Convención: argumento en la pila (ret 4). */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/protos.h"

void fn_003552F0(uint32_t a)
{
    uint32_t esi, p, c;

    esi = U32(0x0035FEE8, 0);
    U32(0x00360180, 0) = a;
    p = U32(esi, 0);
    if (p >= U32(esi, 4)) {
        p = fn_00351C80(U32(0x00360D9C, 0) >> 1, U32(0x00360D9C, 0));
    }
    c = 0;
    if (U32(0x00360180, 0) != 0) {
        c = 2;
    }
    if (U32(0x0036017C, 0) != 0) {
        if (U32(0x00360138, 0) == 0 || U32(0x0036013C, 0) == 0x1E00) {
            c |= 1;
        }
    }
    U32(p, 0) = 0x41D84;
    U32(p, 4) = c;
    d3d_r[0x761u] = c; D3R_SUCIO(0x761u); /* d3d_r: estado propio */
    U32(esi, 0) = p + 8;
}
