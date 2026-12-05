// @difftest args=eax:ptr,s0:ptr ret=u32 calls=fn_00013DD0:eax,edx:ret0:esc0.64 mascara=0:0
/* 0x00013F10 — matriz 4x4 de un sólido (orientación en cuaternión +0, posición en +0x10): calcula la
 * rotación con fn_00013DD0 en un local (pila Xbox), le pone la posición como cuarta fila y copia
 * la matriz a out. Devuelve out. Convención: sólido en EAX (alineado), out en la pila (ret 4). */
/* NOMBRE: (sin nombre) — matriz 4x4 de un sólido (orientación en cuaternión +0, posición en +0x10): calcula la * rotación con fn_00013DD0 en un local (pila Xbox), le pone la posición como cuarta fila y copia * la matriz a out. Devuelve out. Convención: sólido en EA */
#include "decomp/decomp.h"
#include "decomp/protos.h"

uint32_t fn_00013F10(uint32_t s, uint32_t out)
{
    XB_COV(45);
    XB_SIN_ENT("fn_00013F10"); /* SINENT */
    uint32_t sp = xb_pila_sp, m = xb_local(0x40), k;
    uint32_t t[16];
    fn_00013DD0(m, s);
    for (k = 0; k < 12; k++) t[k] = U32(m, k * 4);
    for (k = 0; k < 4; k++) t[12 + k] = U32(s, 0x10 + k * 4);
    for (k = 0; k < 16; k++) U32(out, k * 4) = t[k];
    xb_local_fin(sp);
    return out;
}
