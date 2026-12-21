// @difftest args=ecx:u32,edx:ptr,s0:idx40 ret=u32 globales=D_0035DA40:ptr,D_0035DA44:ptr calls=fn_00351DC0::ptr min=100
/* 0x0034FD40 — copia `n` dwords desde el buffer `edx` al buffer de órdenes de la GPU
 * (cursor [0x0035DA40], límite [0x0035DA44]). Escribe la cabecera (0x41EA4, ecx), luego
 * bloques de 16 dwords con cabecera 0x400B80 y un último bloque con cabecera (n<<18)|0xB80.
 * Si el cursor llega al límite llama a fn_00351DC0 (sin argumentos), que devuelve el cursor nuevo.
 * Convención: ecx, edx, n en la pila (ret 4). Devuelve EAX (cabecera final, o 0 si n era múltiplo de 16 y > 0). */
#include "decomp/decomp.h"
extern volatile uint32_t d3d_kgen, d3d_k_otros; extern uint64_t d3d_k_masc;
#include "decomp/protos.h"

uint32_t fn_0034FD40_nat(uint32_t ecx, uint32_t edx, uint32_t a_s0)
{
    d3d_kgen++; d3d_k_otros = 1u; { uint32_t c0_ = ecx, c1_ = ecx + ((a_s0 + 3u) >> 2), b_; if (c0_ >= 192u || c1_ > 192u) d3d_k_masc = ~0ull; else for (b_ = c0_ >> 2; c1_ > c0_ && b_ <= ((c1_ - 1u) >> 2); b_++) d3d_k_masc |= 1ull << b_; }      /* (14-dic) bloques de constantes que carga */
         /* (12-dic) constantes propias: hay que volver a tomarlas (d3d_propio.c) */
    uint32_t edi = U32(0x0035DA40, 0);
    uint32_t esi = edx;
    uint32_t eax = a_s0;
    uint32_t i;

    if (edi >= U32(0x0035DA44, 0)) {
        edi = fn_00351DC0();
    }
    U32(edi, 0) = 0x41EA4;
    U32(edi, 4) = ecx;
    edi += 8;

    for (;;) {
        if (eax >= 0x10) {
            uint32_t w[16];
            for (i = 0; i < 16; i++) w[i] = U32(esi, i * 4);
            U32(edi, 0) = 0x400B80;
            for (i = 0; i < 16; i++) U32(edi, 4 + i * 4) = w[i];
            edi += 0x44;
            eax -= 0x10;
            if (eax == 0) {
                U32(0x0035DA40, 0) = edi;
                return 0;
            }
            esi += 0x40;
            if (eax < 0x10) continue;
            if (edi >= U32(0x0035DA44, 0)) {
                U32(0x0035DA40, 0) = edi;
                edi = fn_00351DC0();
            }
            continue;
        }
        {
            uint32_t n = eax;
            edi += 4;
            eax = (n << 18) | 0xB80;
            U32(edi - 4, 0) = eax;
            for (i = 0; i < n; i++) {
                U32(edi, 0) = U32(esi, 0);
                edi += 4;
                esi += 4;
            }
        }
        U32(0x0035DA40, 0) = edi;
        return eax;
    }
}
