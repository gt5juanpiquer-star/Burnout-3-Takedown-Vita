// @difftest args=ecx:ptr ret=u32 campos=a0+0x14:ptr globales=D_0035FEE8:ptr
/* 0x0034CD10 — comprueba si un objeto (o su delegado en +0x14 cuando el tipo & 0x70000 == 0x50000)
 * está activo: devuelve 1 si tiene alguno de los bits 0x780000 o si su marca de tiempo (+8) sigue
 * dentro de la ventana actual de D_0035FEE8 (+0x2C menos *+0x30); si no, limpia +8 y devuelve 0.
 * Convención: thiscall (ECX). */
#include "decomp/decomp.h"

uint32_t fn_0034CD10_nat(uint32_t ecx)
{
    uint32_t eax = U32(ecx, 0);
    uint32_t edi = U32(0x0035FEE8, 0);
    uint32_t edx;

    if ((eax & 0x70000u) == 0x50000u) {
        edx = U32(ecx, 0x14);
        if (edx != 0) {
            if (eax & 0x780000u) return 1;
            if (U32(edx, 0) & 0x780000u) return 1;
            ecx = edx;
        }
    }

    eax = U32(ecx, 0);
    if (eax & 0x780000u) return 1;
    if ((eax & 0x70000u) == 0x50000u) {
        eax = U32(ecx, 0x14);
        if (eax != 0 && (U32(eax, 0) & 0x780000u)) return 1;
    }

    edx = U32(ecx, 8);
    if (edx != 0) {
        uint32_t esi = U32(U32(edi, 0x30), 0);
        eax = U32(edi, 0x2C);
        if (eax - edx < eax - esi) return 1;
    }

    U32(ecx, 8) = 0;
    return 0;
}
