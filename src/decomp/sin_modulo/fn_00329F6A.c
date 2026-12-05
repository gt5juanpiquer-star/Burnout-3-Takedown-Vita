// @difftest args=ecx:ptr,s0:idx ret=u32 campos=a0+0x14:ptr,a0+0:idx10
/* 0x00329F6A — calcula y asigna los bloques y desplazamientos de un elemento en un buffer paginado
 * de 500 bytes. Comprueba el índice contra el límite en +0x14; obtiene el tamaño desde la tabla
 * 0x00773494 (+5) y acumula el espacio paginado actualizando los rangos de inicio (+0x82C, +0x830),
 * fin (+0x834, +0x838), longitud (+0x828) e índice (+0x824). Devuelve 1 en éxito, 0 si excede el límite.
 * Convención: thiscall (ECX), arg0 en pila (ret 4). */
#include "decomp/decomp.h"

uint32_t fn_00329F6A(uint32_t ecx, uint32_t arg0)
{
    uint32_t p14 = U32(ecx, 0x14);
    if (arg0 >= U32(p14, 0)) {
        return 0;
    }

    uint32_t idx = U32(ecx, 0);
    uint32_t esi = (uint32_t)U16(0x00773494, idx * 10) + 5;
    uint32_t loc4 = U32(ecx, 0x18);
    uint32_t loc8 = esi * arg0;
    uint32_t ebx = 500 - (loc4 % 500);

    while (loc8 > ebx) {
        loc4 += ebx;
        loc8 += (ebx % esi) - ebx;
        ebx = 500;
    }

    if (ebx - loc8 < esi) {
        loc4 += ebx;
    } else {
        loc4 += loc8;
    }

    uint32_t esi_fin = loc4 + esi - 1;
    U32(ecx, 0x82c) = loc4 / 500;
    U32(ecx, 0x830) = loc4 % 500;
    U32(ecx, 0x828) = esi;
    U32(ecx, 0x834) = esi_fin / 500;
    U32(ecx, 0x824) = arg0;
    U32(ecx, 0x838) = esi_fin % 500;
    return 1;
}
