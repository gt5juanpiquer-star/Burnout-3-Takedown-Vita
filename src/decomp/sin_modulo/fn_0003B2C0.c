// @difftest args=eax:idx,ecx:idx,edx:ptr,s0:ptr ret=void
/* 0x0003B2C0 — copia el elemento de 32 bytes (dos vectores SSE) src[si] a dst[di].
 * Convención original: si en EAX, di en ECX, src en EDX, dst en la pila (ret 4). */
/* NOMBRE: (sin nombre) — copia el elemento de 32 bytes (dos vectores SSE) src[si] a dst[di]. * Convención original: si en EAX, di en ECX, src en EDX, dst en la pila (ret 4). */
#include "decomp/decomp.h"

void fn_0003B2C0(uint32_t si, uint32_t di, uint32_t src, uint32_t dst)
{
    XB_COV(175);
    XB_SIN_ENT("fn_0003B2C0"); /* SINENT */
    int k;
    for (k = 0; k < 8; k++)
        U32(dst, (di * 8 + k) * 4) = U32(src, (si * 8 + k) * 4);
}
