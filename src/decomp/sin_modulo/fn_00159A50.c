// @difftest args=esi:ptr,eax:u32 ret=void calls=fn_001599F0:ebx,edi campos=a0+0x8:idx8
/* 0x00159A50 — reubica una tabla tras moverla d bytes: suma d al puntero de entradas (+4), corrige
 * cada una de las n (+8) entradas de 8 bytes con fn_001599F0(entrada, d) y suma d a +0xC.
 * Convención: tabla en ESI, d en EAX. */
/* NOMBRE: (sin nombre) — reubica una tabla tras moverla d bytes: suma d al puntero de entradas (+4), corrige * cada una de las n (+8) entradas de 8 bytes con fn_001599F0(entrada, d) y suma d a +0xC. * Convención: tabla en ESI, d en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00159A50(uint32_t t, uint32_t d)
{
    XB_COV(703);
    XB_SIN_ENT("fn_00159A50"); /* SINENT */
    int32_t i;
    U32(t, 4) = U32(t, 4) + d;
    for (i = 0; i < S32(t, 8); i++) fn_001599F0(U32(t, 4) + (uint32_t)i * 8, d);
    U32(t, 0xC) = U32(t, 0xC) + d;
}
