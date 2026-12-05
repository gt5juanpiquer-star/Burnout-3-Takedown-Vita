// @difftest args=s0:u32 ret=u32 calls=fn_001E8D60:s0 globales=D_00759794:vfn,D_00759798:vfn min=129
/* 0x001E8E20 — reserva e inicializa una estructura de control (0x1C bytes) y un búfer alineado
 * (tamaño mínimo 0x400, alineado a 32 bytes más margen de 0x8B alineado a 128 bytes) mediante los
 * asignadores en [0x00759794] / [0x00759798], y lo registra con fn_001E8D60; si falla alguna
 * asignación o el registro, libera la memoria y devuelve 0.
 * Convención: cdecl, a0 en pila (retorno en EAX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_alloc_t)(uint32_t size, uint32_t flags);
typedef void (*fn_free_t)(uint32_t ptr);

uint32_t fn_001E8E20(uint32_t a0)
{
    uint32_t esi, ebx, edi;

    if (a0 < 0x400) {
        a0 = 0x400;
    }
    esi = XFN(fn_alloc_t, U32(0x00759794, 0))(0x1C, 0x40409);
    if (!esi) {
        return 0;
    }
    ebx = (a0 + 0x1Fu) & 0xFFFFFFE0u;
    if (ebx < 0x80) {
        ebx = 0x80;
    }
    edi = XFN(fn_alloc_t, U32(0x00759794, 0))(ebx + 0x8Bu, 0x1040409);
    if (!edi) {
        XFN(fn_free_t, U32(0x00759798, 0))(esi);
        return 0;
    }
    U32(edi, 4) = ebx;
    U32(edi, 8) = 0;
    U32(edi, 0) = (edi + 0x8Bu) & 0xFFFFFF80u;
    U32(esi, 0) = ebx;
    U32(esi, 4) = edi;
    U32(esi, 0xC) = 0;
    U32(esi, 0x10) = 0;
    U32(esi, 0x14) = 0;
    U32(esi, 0x18) = 1;
    if (fn_001E8D60(esi) != 0) {
        return esi;
    }
    XFN(fn_free_t, U32(0x00759798, 0))(edi);
    XFN(fn_free_t, U32(0x00759798, 0))(esi);
    return 0;
}
