// @difftest args=s0:idx32,s1:u32 ret=void globales=D_0035FEE8:ptr calls=fn_00351C80:s0,s1:pop:ptr cases=6000 min=300
/* 0x00355910 — registra una entrada en el buffer dinámico apuntado por D_0035FEE8; si el puntero
 * actual alcanza el límite (+4), reasigna espacio llamando a fn_00351C80 con D_00360D9C >> 1 y
 * D_00360D9C. Escribe el descriptor ((a0 << 6) + 0x41B24) y a1 en la posición actual, avanza el
 * puntero en 8 bytes y anota a1 en la tabla D_0035D8AC indexada por a0 << 7.
 * Convención: stdcall, argumentos en pila s0 (a0) y s1 (a1), ret 8. */
#include "decomp/decomp.h"
void d3d_rec_borde(uint32_t s, uint32_t v);
#include "decomp/protos.h"

void fn_00355910(uint32_t a0, uint32_t a1)
{
    d3d_rec_borde(a0, a1);      /* estado propio (d3d_propio.c) */
    uint32_t esi = U32(0x0035FEE8, 0);
    uint32_t eax = U32(esi, 0);

    if (eax >= U32(esi, 4)) {
        uint32_t v = U32(0x00360D9C, 0);
        eax = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)fn_00351C80)(v >> 1, v);
    }

    U32(eax, 0) = (a0 << 6) + 0x41B24;
    U32(eax, 4) = a1;
    eax += 8;
    U32(esi, 0) = eax;
    U32((a0 << 7) + 0x0035D8AC, 0) = a1;
}
