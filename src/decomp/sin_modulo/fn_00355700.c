// @difftest args=ecx:u32,edx:u32 ret=u32 globales=D_0035DA40:ptr,D_0035DA44:ptr calls=fn_00351DC0: min=100
/* 0x00355700 — escribe el par (ECX, EDX) en el buffer de órdenes de la GPU: avanza el cursor [0x0035DA40] 8 bytes si hay sitio hasta el límite [0x0035DA44]; si no, llama a fn_00351DC0(ECX, EDX) y reintenta. Devuelve el cursor nuevo. */
#include "decomp/decomp.h"
void d3d_rec_par(uint32_t cab, uint32_t v);
#include "decomp/protos.h"

uint32_t fn_00355700(uint32_t ecx, uint32_t edx)
{
    d3d_rec_par(ecx, edx);      /* estado propio (d3d_propio.c) */
    for (;;) {
        uint32_t eax = U32(0x0035DA40, 0) + 8;
        if (eax < U32(0x0035DA44, 0)) {
            U32(0x0035DA40, 0) = eax;
            U32(eax - 8, 0) = ecx;
            U32(eax - 4, 0) = edx;
            return eax;
        }
        fn_00351DC0();
    }
}
