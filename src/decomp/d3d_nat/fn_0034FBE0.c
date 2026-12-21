// @difftest args=ecx:u32,edx:ptr ret=void globales=D_0035DA40:ptr,D_0035DA44:ptr calls=fn_00351DC0: min=100
/* 0x0034FBE0 — escribe en el buffer de órdenes de la GPU un bloque de 0x1C bytes (cabecera 0x41EA4, índice ECX, 0x100B80 y los 16 bytes apuntados por EDX) y copia esos 16 bytes a la tabla en 0x00360198 + ECX*16. Avanza el cursor [0x0035DA40]; si no hay sitio hasta el límite [0x0035DA44], llama a fn_00351DC0() y reintenta. Convención: ECX = índice, EDX = puntero a 4 palabras. */
#include "decomp/decomp.h"
extern volatile uint32_t d3d_kgen, d3d_k_otros; extern uint64_t d3d_k_masc;
#include "decomp/protos.h"

void fn_0034FBE0_nat(uint32_t ecx, uint32_t edx)
{
    d3d_kgen++; d3d_k_otros = 1u; d3d_k_masc |= ecx < 192u ? 1ull << (ecx >> 2) : ~0ull;      /* (14-dic) bloque de 4 constantes escrito */
         /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    uint32_t eax, t, b;
    for (;;) {
        eax = U32(0x0035DA40, 0) + 0x1c;
        if (eax < U32(0x0035DA44, 0)) break;
        fn_00351DC0();
    }
    U32(0x0035DA40, 0) = eax;
    U32(eax - 0x1c, 0) = 0x41ea4;
    U32(eax - 0x18, 0) = ecx;
    U32(eax - 0x14, 0) = 0x100b80;
    t = (ecx << 4) + 0x360198;
    b = U32(edx, 0);
    U32(eax - 0x10, 0) = b;
    U32(t, 0) = b;
    b = U32(edx, 4);
    U32(eax - 0xc, 0) = b;
    U32(t, 4) = b;
    b = U32(edx, 8);
    U32(eax - 8, 0) = b;
    U32(t, 8) = b;
    b = U32(edx, 0xc);
    U32(eax - 4, 0) = b;
    U32(t, 0xc) = b;
}
