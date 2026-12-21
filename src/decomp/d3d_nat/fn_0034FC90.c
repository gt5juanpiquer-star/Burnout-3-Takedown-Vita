// @difftest args=ecx:u32,edx:ptr ret=void globales=D_0035DA40:ptr,D_0035DA44:ptr calls=fn_00351DC0: min=100
/* 0x0034FC90 — registra una entrada de 0x4C bytes en el buffer de órdenes de la GPU: avanza el cursor [0x0035DA40] 0x4C bytes si hay sitio hasta el límite [0x0035DA44]; si no, llama a fn_00351DC0 y reintenta. Escribe cabecera (0x41EA4, ECX, 0x400B80) y copia 64 bytes de EDX tanto al buffer (cursor-0x40) como a la tabla 0x00360198 + (ECX<<4). Convención: ECX = índice, EDX = origen. */
#include "decomp/decomp.h"
extern volatile uint32_t d3d_kgen, d3d_k_otros; extern uint64_t d3d_k_masc;
#include "decomp/protos.h"

void fn_0034FC90_nat(uint32_t ecx, uint32_t edx)
{
    d3d_kgen++; d3d_k_masc |= ecx < 189u ? 3ull << (ecx >> 2) : ~0ull; if (ecx != 0x70u) d3d_k_otros = 1u;      /* (14-dic) c112..c115 (matriz de la copia de 3AA50) no cuentan: nat_pr_tomar */      /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    uint32_t eax;
    uint32_t t, v[16];
    int i;
    for (;;) {
        eax = U32(0x0035DA40, 0) + 0x4C;
        if (eax < U32(0x0035DA44, 0)) break;
        fn_00351DC0();
    }
    U32(0x0035DA40, 0) = eax;
    for (i = 0; i < 16; i++) v[i] = U32(edx, i * 4);
    U32(eax - 0x4C, 0) = 0x41EA4;
    U32(eax - 0x48, 0) = ecx;
    t = (ecx << 4) + 0x00360198;
    U32(eax - 0x44, 0) = 0x400B80;
    for (i = 0; i < 8; i++) {
        U32(eax - 0x40 + i * 8, 0) = v[i * 2];
        U32(eax - 0x40 + i * 8, 4) = v[i * 2 + 1];
        U32(t, i * 8) = v[i * 2];
        U32(t, i * 8 + 4) = v[i * 2 + 1];
    }
}
