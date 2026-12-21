// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4,D_00360180:u32,D_0036017C:u32,D_00360138:u32,D_0036013C:u32 calls=fn_00351C80:s0,s1:pop:ptr
/* 0x00355070 — guarda s0 en [0x0036013C] y escribe en el buffer D3D la cuaterna (0x00041D84, flags, 0x00040370, s0) (cursor += 16, pidiendo espacio con fn_00351C80 si hace falta); flags = 2 si [0x00360180] != 0, más 1 si [0x0036017C] != 0 y ([0x00360138] == 0 o s0 == 0x1E00). Devuelve el cursor. stdcall (ret 4). */
#include "decomp/decomp.h"
extern uint32_t d3d_r[0x800];
#ifndef D3R_SUCIO
extern uint8_t d3d_r_sucio[256]; extern uint32_t d3d_r_algo;
extern uint8_t d3d_r_lista[256]; extern uint32_t d3d_r_nl;
static inline void d3r_sucio_(uint32_t b) { b &= 255u; if (!d3d_r_sucio[b]) { d3d_r_sucio[b] = 1u; d3d_r_lista[d3d_r_nl++ & 255u] = (uint8_t)b; } d3d_r_algo++; }
#define D3R_SUCIO(i) d3r_sucio_((uint32_t)(i) >> 3)      /* (14-dic) bloque de 8 registros escrito (nativo.c nat_pr_tomar) */
#endif

#include "decomp/protos.h"

uint32_t fn_00355070(uint32_t a)
{
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax, ecx;
    U32(0x0036013C, 0) = a;
    eax = U32(esi, 0);
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    ecx = (U32(0x00360180, 0) != 0) ? 2 : 0;
    if (U32(0x0036017C, 0) != 0) {
        if (U32(0x00360138, 0) == 0 || U32(0x0036013C, 0) == 0x1E00)
            ecx |= 1;
    }
    U32(eax, 0) = 0x00041D84;
    U32(eax, 4) = ecx;
    d3d_r[0x761u] = ecx; D3R_SUCIO(0x761u); /* d3d_r: estado propio */
    U32(eax, 8) = 0x00040370;
    U32(eax, 12) = a;
    d3d_r[0xDCu] = a; D3R_SUCIO(0xDCu); /* d3d_r: estado propio */
    eax += 16;
    U32(esi, 0) = eax;
    return eax;
}
