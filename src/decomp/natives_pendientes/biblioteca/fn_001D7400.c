// @difftest ret=void calls=fn_00355730:s0,s1|fn_003559B0:s0,s1,s2|fn_0034E040:s0,s1 zonas=8 cases=1000 min=100
/* 0x001D7400 — vacía las colas de cambios pendientes: recorre la lista de 0x75E1E0 (n en 0x75DF20) llamando a fn_00355730 si el valor
 * difiere del actual, luego las 4 listas de 0x75DD00/0x75D660 llamando a fn_003559B0, y por último sincroniza 4 entradas de
 * 0x75DF30 contra 0x41ADF4 con fn_0034E040. Sin argumentos. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001D7400(void)
{
    uint32_t i, j, n, esi, eax, ecx;

    if (U32(0x0075DF20, 0) != 0) {
        i = 0;
        do {
            esi = U32(0x0075E1E0, i * 4);
            eax = U32(0x0075D860, esi * 4);
            if (eax != U32(0x0035FEF8, esi * 4)) {
                fn_00355730(esi, eax);
            }
            eax = U32(0x0075DF20, 0);
            i++;
            U32(0x0075DF40, esi * 4) = 0;
        } while (i < eax);
        U32(0x0075DF20, 0) = 0;
    }

    for (i = 0; i < 4; i++) {
        if (U32(0x0075DD00, i * 4) == 0) continue;
        j = 0;
        uint32_t ebx = 0x0075D660 + i * 4;
        do {
            eax = U32(ebx, 0);
            esi = (i + eax * 4) * 4;
            ecx = U32(0x0075DB00, esi);
            if (ecx != U32(0x0035D838, (i * 32 + eax) * 4)) {
                fn_003559B0(i, eax, ecx);
            }
            n = U32(0x0075DD00, i * 4);
            j++;
            ebx += 0x10;
            U32(0x0075DD20, esi) = 0;
        } while (j < n);
        U32(0x0075DD00, i * 4) = 0;
    }

    for (i = 0; i < 4; i++) {
        eax = U32(0x0075DF30, i * 4);
        if (U32(0x0041ADF4, i * 4) != eax) {
            U32(0x0041ADF4, i * 4) = eax;
            fn_0034E040(i, eax);
        }
    }
}
