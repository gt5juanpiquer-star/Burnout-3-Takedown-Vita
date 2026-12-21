// @difftest args=edi:ptr ret=u32 globales=D_00360170:u32,D_0036015C:u32,D_00360158:u32,D_00360D9C:idx4 campos=a0+0:ptr,a0+4:ptr,a0+8:u32 calls=fn_00351C80:s0,s1:pop:ptr
/* 0x00355EA0 — escribe en el buffer D3D (cursor [edi], límite [edi+4]) el par (0x00041D7C, valor) con valor = ([0x0036015C] << 16) | [0x00360170], más el bit 0 si [edi+8] tiene el bit 15 y [0x00360158] != 0; pide espacio con fn_00351C80 si hace falta; devuelve el cursor nuevo. Contexto en EDI. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/protos.h"

uint32_t fn_00355EA0(uint32_t edi)
{
    uint32_t esi = (U32(0x0036015C, 0) << 16) | U32(0x00360170, 0);
    uint32_t eax;
    if ((int8_t)(U32(edi, 8) >> 8) < 0) {
        if (U32(0x00360158, 0) != 0)
            esi |= 1;
    }
    eax = U32(edi, 0);
    if (!(eax < U32(edi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    U32(eax, 0) = 0x00041D7C;
    U32(eax, 4) = esi;
    d3d_r[0x75Fu] = esi; D3R_SUCIO(0x75Fu); /* d3d_r: estado propio */
    eax += 8;
    U32(edi, 0) = eax;
    return eax;
}
