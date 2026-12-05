// @difftest args=ecx:ptr ret=void campos=a0+0x40:ptr,a0+0x44:ptr cases=6000 min=106
/* 0x001C1B00 — cierra recursivamente los hijos de un recurso (lista enlazada en +0x44, cada nodo
 * contiene el hijo en nodo+8) y devuelve toda la lista de hijos a la cabeza de la lista libre de su
 * gestor (+0x40 → +0x10), dejando +0x44 a 0. Convención: thiscall (ECX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001C1B00(uint32_t ecx)
{
    uint32_t esi, edx, eax, libre;

    for (esi = U32(ecx, 0x44); esi != 0; esi = U32(esi, 0)) {
        fn_001C1B00(esi + 8);
    }
    edx = U32(ecx, 0x44);
    if (edx != 0) {
        eax = edx;
        while (U32(eax, 0) != 0) {
            eax = U32(eax, 0);
        }
        libre = U32(U32(ecx, 0x40), 0x10);
        U32(eax, 0) = libre;
        if (libre != 0) {
            U32(libre, 4) = eax;
        }
        U32(U32(ecx, 0x40), 0x10) = edx;
        U32(ecx, 0x44) = 0;
    }
}
