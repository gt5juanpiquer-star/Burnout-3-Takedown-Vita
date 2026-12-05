// @difftest args=s0:u32,s1:idx16 ret=u32 globales=D_00759668:k100
/* 0x001DC040 — registra los cuatro callbacks (+0x759668..+0x759674) en el desplazamiento s1, lo
 * guarda en D_0041AE90, incrementa el contador D_0041AE94 y devuelve s0. Convención: cdecl (s0 y
 * s1 en la pila). */
#include "decomp/decomp.h"

uint32_t fn_001DC040(uint32_t a, uint32_t ctx)
{
    U32(ctx, 0x759668) = 0x001DB9E0u;
    U32(ctx, 0x75966C) = 0x001DB680u;
    U32(ctx, 0x759670) = 0x001DBD90u;
    U32(0x0041AE90, 0) = ctx;
    U32(ctx, 0x759674) = 0x001DBA90u;
    U32(0x0041AE94, 0) += 1;
    return a;
}
