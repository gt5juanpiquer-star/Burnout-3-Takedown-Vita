// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4 campos=D_0035FEE8+0x784:u32 calls=fn_00351C80:s0,s1:pop:ptr
/* 0x003550F0 — si [ctx+0x784] es 0 escribe en el buffer D3D la cabecera 0x00400A60 seguida de 16 copias de s0 (cursor += 68 bytes, pidiendo espacio con fn_00351C80 si hace falta) y devuelve el cursor; si no, no escribe y devuelve s0. En los dos casos guarda s0 en [0x00360148]. stdcall, s0 en la pila. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/protos.h"

uint32_t fn_003550F0(uint32_t a)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax, i;
    if (U32(esi, 0x784) != 0) {
        U32(0x00360148, 0) = a;
        return a;
    }
    eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    U32(eax, 0) = 0x00400A60;
    eax += 4;
    for (i = 0; i < 16; i++) {
        U32(eax, 0) = a;
        d3d_r[(0xA60u >> 2) + i] = a; D3R_SUCIO((0xA60u >> 2) + i); /* d3d_r: estado propio */
        eax += 4;
    }
    U32(esi, 0) = eax;
    U32(0x00360148, 0) = a;
    return eax;
}
