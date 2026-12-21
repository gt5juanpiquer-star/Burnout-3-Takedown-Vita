// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4,D_0036012C:u32,D_00360128:u32 calls=fn_00351C80:s0,s1:pop:ptr
/* 0x003555B0 — escribe en el buffer de órdenes D3D la terna (0x0008038C, s0, edx) donde edx es [0x00360128] si [0x0036012C] != 0 y s0 si no; avanza el cursor 12 bytes (pidiendo espacio con fn_00351C80 si hace falta), guarda s0 en [0x00360124] y devuelve el cursor. stdcall, s0 en la pila. */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/protos.h"

uint32_t fn_003555B0(uint32_t a)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    uint32_t edx;
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    edx = (U32(0x0036012C, 0) != 0) ? U32(0x00360128, 0) : a;
    U32(eax, 0) = 0x0008038C;
    U32(eax, 4) = a;
    d3d_r[0xE3u] = a; D3R_SUCIO(0xE3u); /* d3d_r: estado propio */
    U32(eax, 8) = edx;
    d3d_r[0xE4u] = edx; D3R_SUCIO(0xE4u); /* d3d_r: estado propio */
    eax += 12;
    U32(esi, 0) = eax;
    U32(0x00360124, 0) = a;
    return eax;
}
