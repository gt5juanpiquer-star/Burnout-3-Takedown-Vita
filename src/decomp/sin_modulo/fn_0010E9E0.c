// @difftest args=ecx:ptr,edx:ptr ret=void
/* 0x0010E9E0 — fija la posición de la cámara de repetición (+0x1000 del objeto de +0xCC4) y la
 * pone en modo 2 con sus banderas. Convención: posición en ECX, obj en EDX. */
/* NOMBRE: (sin nombre) — fija la posición de la cámara de repetición (+0x1000 del objeto de +0xCC4) y la * pone en modo 2 con sus banderas. Convención: posición en ECX, obj en EDX. */
#include "decomp/decomp.h"

extern const uint32_t D_0060EDD0;

void fn_0010E9E0(uint32_t pos, uint32_t o)
{
#ifndef XB_PRUEBA
    { extern volatile unsigned xk_choques[4]; xk_choques[1]++; }   /*DIAG*/
#endif
    XB_COV(382);
    XB_SIN_ENT("fn_0010E9E0"); /* SINENT */
    uint32_t c = U32(o, 0xCC4), b;
    U32(c, 0x1000) = U32(pos, 0x0);
    U32(c, 0x1004) = U32(pos, 0x4);
    U32(c, 0x1008) = U32(pos, 0x8);
    U8(c, 0x1015) |= 0x18;
    U32(c, 0x100C) = D_0060EDD0;
    U8(U32(o, 0xCC4), 0x1016) |= 0xF0;
    b = U8(c, 0x1015) & 0xF9;
    U8(c, 0x1015) = b;
    if (U8(c, 0x1014) != 2) {
        U8(c, 0x1014) = 2;
        U8(c, 0x1015) = b | 1;
    }
}
