// @difftest args=s0:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr
/* 0x00354D20 — añade una entrada de tres palabras (0x80320, v, v) al búfer de comandos apuntado por
 * 0x0035FEE8 (+0 = cursor, +4 = límite), reservando espacio con fn_00351C80(lim>>1, lim) si
 * cursor >= límite; avanza el cursor 12 bytes y guarda v en 0x00360154.
 * Convención: v en la pila (ret 4). */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/protos.h"

void fn_00354D20(uint32_t v)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_00351C80)(lim >> 1, lim);
    }
    U32(eax, 0) = 0x80320;
    U32(eax, 4) = v;
    d3d_r[0xC8u] = v; D3R_SUCIO(0xC8u); /* d3d_r: estado propio */
    U32(eax, 8) = v;
    d3d_r[0xC9u] = v; D3R_SUCIO(0xC9u); /* d3d_r: estado propio */
    eax += 0xC;
    U32(esi, 0) = eax;
    U32(0x00360154, 0) = v;
}
