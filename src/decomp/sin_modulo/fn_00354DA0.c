// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr,D_00360D9C:idx4 calls=fn_00351C80:s0,s1:pop:ptr
/* 0x00354DA0 — escribe en el buffer D3D el par (0x000402A8, color) donde color intercambia los canales rojo y azul del argumento (0xAARRGGBB -> 0xAABBGGRR); avanza el cursor 8 bytes (pide espacio con fn_00351C80 si hace falta), guarda s0 en [0x00360120] y devuelve el cursor. stdcall, s0 en la pila. */
#include "decomp/decomp.h"
void d3d_rec_colniebla(uint32_t v);
#include "decomp/protos.h"

uint32_t fn_00354DA0(uint32_t a)
{
    d3d_rec_colniebla(a);      /* estado propio (d3d_propio.c) */
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);
    uint32_t v;
    if (!(eax < U32(esi, 4))) {
        uint32_t lim = U32(0x00360D9C, 0);
        eax = fn_00351C80(lim >> 1, lim);
    }
    v = ((a >> 16) & 0xFF) | ((a & 0xFF) << 16) | (a & 0xFF00FF00u);
    U32(eax, 0) = 0x000402A8;
    U32(eax, 4) = v;
    eax += 8;
    U32(esi, 0) = eax;
    U32(0x00360120, 0) = a;
    return eax;
}
