// @difftest args=s0:u32 ret=u32 globales=D_0035FEE8:ptr
/* 0x00351FA0 — comprueba si (a - n) < (a - b) sin signo, con a = U32(g, 0x2C), b = U32(U32(g, 0x30), 0)
 * y g = global en 0x0035FEE8; es decir, si n queda dentro del rango [b, a]. Devuelve 0 o 1.
 * Convención: n en la pila (ret 4). */
#include "decomp/decomp.h"

uint32_t fn_00351FA0_nat(uint32_t n)
{
    uint32_t g = U32(0x0035FEE8, 0);
    uint32_t p = U32(g, 0x30);
    uint32_t a = U32(g, 0x2C);
    uint32_t b = U32(p, 0);
    uint32_t d = a - b;
    return (uint32_t)((a - n) < d);
}
