/* 0x001F1980 — inicializa (una sola vez, si [0x0041B768] == 0) la tabla de 128 entradas de 8 bytes: la reserva con el asignador [0x00759794](0x400, 0x0104050D), guarda su puntero en [0x0041B75C], la cuenta (0x80) en [0x0041B760], pone a 0 el segundo campo de cada entrada, [0x0041B764] = 0 y [0x0041B768] = 1. Sin argumentos. VERIFICADA A MANO (asignador por puntero). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001F1980(void)
{
    typedef uint32_t (*alloc_t)(uint32_t, uint32_t);
    uint32_t p, i;
    if (U32(0x0041B768, 0) != 0)
        return;
    U32(0x0041B760, 0) = 0x80;
    p = XFN(alloc_t, U32(0x00759794, 0))(0x400, 0x0104050D);
    U32(0x0041B75C, 0) = p;
    for (i = 0; i < 0x80; i++)
        U32(p + 4 + i * 8, 0) = 0;
    U32(0x0041B764, 0) = 0;
    U32(0x0041B768, 0) = 1;
}
