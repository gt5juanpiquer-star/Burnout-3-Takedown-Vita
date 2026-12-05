// @difftest args=ecx:u32,edx:ptr ret=u32 globales=D_0035DA40:ptr,D_0035DA44:ptr calls=fn_00351DC0: min=100
/* 0x0034FC40 — escribe un registro de 0x1C bytes en el buffer de órdenes de la GPU: avanza el cursor [0x0035DA40] 0x1C bytes si hay sitio hasta el límite [0x0035DA44] (si no, llama a fn_00351DC0() y reintenta). Escribe 0x41EA4, ECX, 0x100B80 y los 4 dwords apuntados por EDX. Devuelve el cursor nuevo (EAX). Convención: ECX y EDX en registros. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_0034FC40_nat(uint32_t ecx, uint32_t edx)
{
    for (;;) {
        uint32_t eax = U32(0x0035DA40, 0) + 0x1C;
        if (eax < U32(0x0035DA44, 0)) {
            uint32_t t;
            U32(0x0035DA40, 0) = eax;
            U32(eax - 0x1C, 0) = 0x41EA4;
            U32(eax - 0x18, 0) = ecx;
            U32(eax - 0x14, 0) = 0x100B80;
            t = U32(edx, 0);
            U32(eax - 0x10, 0) = t;
            t = U32(edx, 4);
            U32(eax - 0xC, 0) = t;
            t = U32(edx, 8);
            U32(eax - 8, 0) = t;
            t = U32(edx, 0xC);
            U32(eax - 4, 0) = t;
            return eax;
        }
        fn_00351DC0();
    }
}
