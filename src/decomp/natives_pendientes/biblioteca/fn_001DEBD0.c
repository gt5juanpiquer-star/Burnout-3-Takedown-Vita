// @difftest args=s0:ptr,s1:ptr,s2:ptr ret=u32 globales=D_007596D8:vfn
/* 0x001DEBD0 — Comprueba el byte en +0x21 de s0: si no tiene el bit de signo activo, retorna 0.
 * En caso contrario, copia dos dwords de s2 (+8, +0xC) a s0 (+0xC, +0x10), suma los words de
 * posición (+0x1C, +0x1E) de s1 y s2 guardándolos en s0, y llama al callback en D_007596D8(s0, s1, 0).
 * Si la llamada devuelve no-cero, copia el dword en +0 de s1 a s0 y devuelve s0; si falla, devuelve 0.
 * Convención: cdecl (argumentos en la pila: s0, s1, s2; retorno en EAX). */
#include "decomp/decomp.h"
#include "decomp/protos.h"

typedef uint32_t (*fn_001DEBD0_cb_t)(uint32_t, uint32_t, uint32_t);

uint32_t fn_001DEBD0(uint32_t s0_0, uint32_t s1_1, uint32_t s2_2)
{
    if (S8(s0_0, 0x21) >= 0) {
        return 0;
    }

    U32(s0_0, 0xC) = U32(s2_2, 8);
    U32(s0_0, 0x10) = U32(s2_2, 0xC);
    U16(s0_0, 0x1C) = U16(s1_1, 0x1C) + U16(s2_2, 0);
    U16(s0_0, 0x1E) = U16(s1_1, 0x1E) + U16(s2_2, 4);

    if (XFN(fn_001DEBD0_cb_t, U32(0x007596D8, 0))(s0_0, s1_1, 0)) {
        U32(s0_0, 0) = U32(s1_1, 0);
        return s0_0;
    }

    return 0;
}
