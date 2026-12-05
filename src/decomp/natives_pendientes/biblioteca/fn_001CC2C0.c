// @difftest args=ecx:ptr,edx:u32,esi:u32 ret=u8 campos=a0+0x1c:idx8,a0+0x24:ptr
/* 0x001CC2C0 — inicializa una tabla de entradas de 8 bytes: guarda en +0x28 la base (edx) y en +0x20
 * el paso (esi); para cada una de las +0x1c entradas (con signo) escribe en la tabla (+0x24) la
 * posición acumulada (base + i·paso) y pone a 0 el byte siguiente (+4). Devuelve 1.
 * Convención: objeto en ECX, base en EDX, paso en ESI; resultado en AL. */
#include "decomp/decomp.h"

uint8_t fn_001CC2C0(uint32_t ecx_0, uint32_t edx_1, uint32_t esi_2)
{
    uint32_t i = 0;
    U32(ecx_0, 0x28) = edx_1;
    U32(ecx_0, 0x20) = esi_2;
    if ((int32_t)U32(ecx_0, 0x1C) > 0) {
        do {
            U32(U32(ecx_0, 0x24), i * 8) = edx_1;
            edx_1 += esi_2;
            U8(U32(ecx_0, 0x24), i * 8 + 4) = 0;
            i++;
        } while ((int32_t)i < (int32_t)U32(ecx_0, 0x1C));
    }
    return 1;
}
