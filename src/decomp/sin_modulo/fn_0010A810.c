// @difftest args=edx:ptr,eax:ptr ret=void calls=fn_00040CF0:s0:pop
/* 0x0010A810 — asigna la matriz m (4 filas alineadas) al objeto: la copia a su marco (+0x204) y a su
 * copia local +0x70 (bloques de 16 bytes, como movaps) y avisa del cambio con fn_00040CF0(+0x70).
 * Convención: o en EDX, m en EAX. */
/* NOMBRE: (sin nombre) — asigna la matriz m (4 filas alineadas) al objeto: la copia a su marco (+0x204) y a su * copia local +0x70 (bloques de 16 bytes, como movaps) y avisa del cambio con fn_00040CF0(+0x70). * Convención: o en EDX, m en EAX. */
#include "decomp/decomp.h"
#include "decomp/protos.h"

static void copia16(uint32_t d, uint32_t s)
{
    uint32_t a = U32(s, 0), b = U32(s, 4), c = U32(s, 8), e = U32(s, 0xC);
    U32(d, 0) = a; U32(d, 4) = b; U32(d, 8) = c; U32(d, 0xC) = e;
}

void fn_0010A810(uint32_t o, uint32_t m)
{
    XB_COV(357);
    XB_SIN_ENT("fn_0010A810"); /* SINENT */
    uint32_t d = U32(o, 0x204);
    int k;
    for (k = 0; k < 4; k++) copia16(d + k * 0x10, m + k * 0x10);
    for (k = 0; k < 4; k++) copia16(o + 0x70 + k * 0x10, m + k * 0x10);
    fn_00040CF0(o + 0x70);
}
