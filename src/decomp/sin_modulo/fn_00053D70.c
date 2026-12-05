// @difftest args=edi:ptr ret=void campos=a0+0x40:ptr,a0+0x64:ptr calls=fn_001C1B00:ecx cases=8000 min=300
/* 0x00053D70 — suelta el recurso de un objeto: borra el campo +0xC de las 18 entradas de 0x10
 * bytes de su tabla (+0x40) y, si tiene recurso (+0x64), lo cierra (fn_001C1B00), saca su nodo
 * (recurso − 8: siguiente, anterior) de la lista de su dueño (recurso+0x48, cola en +0x44) y lo
 * pone a la cabeza de la lista libre del dueño (+0x40 → +0x10). Convención: objeto en EDI. */
/* NOMBRE: (sin nombre) — suelta el recurso de un objeto: borra el campo +0xC de las 18 entradas de 0x10 * bytes de su tabla (+0x40) y, si tiene recurso (+0x64), lo cierra (fn_001C1B00), saca su nodo * (recurso − 8: siguiente, anterior) de la lista de su dueño (recu */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00053D70(uint32_t o)
{
    XB_COV(231);
    XB_SIN_ENT("fn_00053D70"); /* SINENT */
    int32_t k;
    uint32_t r, n, d, s, a;
    for (k = 0; k < 0x120; k += 0x10) U32(U32(o, 0x40), 0xC + k) = 0;
    r = U32(o, 0x64);
    if (!r) return;
    fn_001C1B00(r);
    d = U32(r, 0x48) + 0x40;
    n = r - 8;
    s = U32(n, 0);
    if (s) U32(s, 4) = U32(n, 4);
    a = U32(n, 4);
    if (a) {
        U32(a, 0) = U32(n, 0);
        U32(n, 4) = 0;
    } else {
        U32(d, 4) = U32(n, 0);
    }
    s = U32(U32(d, 0), 0x10);
    U32(n, 0) = s;
    if (s) U32(s, 4) = n;
    U32(U32(d, 0), 0x10) = n;
    U32(o, 0x64) = 0;
}
