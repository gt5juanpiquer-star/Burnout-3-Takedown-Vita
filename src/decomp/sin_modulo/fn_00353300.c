// @difftest args= ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4 campos=D_0035FEE8+0:ptr,D_0035FEE8+4:ptr calls=fn_00351C80:s0,s1:pop:ptr|fn_0034F420:eax
/* 0x00353300 — escribe en el buffer de órdenes D3D dos bloques de estado fijos (0x3C bytes cada uno: cabeceras 0xC0180 y 0x409FC con sus valores por defecto) reservando espacio con fn_00351C80 cuando se agota, y termina con una llamada de cola a fn_0034F420(0). Devuelve su resultado. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/protos.h"

uint32_t fn_0034F420(uint32_t eax);

uint32_t fn_00353300(void)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0), lim;
    if (!(eax < U32(esi, 4))) {
        lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    U32(eax, 0) = 0x000C0180;
    U32(eax, 4) = 2;
    U32(eax, 8) = 3;
    U32(eax, 0xC) = 3;
    U32(eax, 0x10) = 0x00180190;
    U32(eax, 0x14) = 4;
    U32(eax, 0x18) = 9;
    U32(eax, 0x1C) = 0xA;
    U32(eax, 0x20) = 3;
    U32(eax, 0x24) = 3;
    U32(eax, 0x28) = 8;
    U32(eax, 0x2C) = 0x000401A8;
    U32(eax, 0x30) = 0xC;
    U32(eax, 0x34) = 0x00041D6C;
    U32(eax, 0x38) = 0;
    d3d_r[0x75Bu] = 0; D3R_SUCIO(0x75Bu); /* d3d_r: estado propio */
    eax += 0x3C;
    U32(esi, 0) = eax;
    if (!(eax < U32(esi, 4))) {
        lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    U32(eax, 0) = 0x000409FC;
    U32(eax, 4) = 1;
    d3d_r[0x27Fu] = 1; D3R_SUCIO(0x27Fu); /* d3d_r: estado propio */
    U32(eax, 0xC) = 0;
    U32(eax, 0x10) = 0;
    U32(eax, 0x14) = 0;
    U32(eax, 8) = 0x00100A50;
    U32(eax, 0x18) = 0x3F800000u;
    d3d_r[0x297u] = 0x3F800000u; D3R_SUCIO(0x297u); /* d3d_r: estado propio */
    U32(eax, 0x1C) = 0x000416BC;
    U32(eax, 0x20) = 1;
    d3d_r[0x5AFu] = 1; D3R_SUCIO(0x5AFu); /* d3d_r: estado propio */
    U32(eax, 0x24) = 0x00041E78;
    U32(eax, 0x28) = 0x00210000;
    d3d_r[0x79Eu] = 0x00210000; D3R_SUCIO(0x79Eu); /* d3d_r: estado propio */
    U32(eax, 0x2C) = 0x00041D80;
    U32(eax, 0x30) = 1;
    d3d_r[0x760u] = 1; D3R_SUCIO(0x760u); /* d3d_r: estado propio */
    U32(eax, 0x34) = 0x00041E68;
    U32(eax, 0x38) = 0x7F800000u;
    d3d_r[0x79Au] = 0x7F800000u; D3R_SUCIO(0x79Au); /* d3d_r: estado propio */
    eax += 0x3C;
    U32(esi, 0) = eax;
    return fn_0034F420(0);
}
