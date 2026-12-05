// @difftest args=ebx:ptr ret=void campos=a0+0x8B0C:idx8,a0+0x8A00:ptr,a0+0x8A04:idx8 calls=fn_00045260:eax:ret2 cases=4000 min=300
/* 0x00044F80 — recoge los sonidos terminados: recorre la lista de activos (+0x8A8C, n.º en
 * +0x8B0C); cada uno que fn_00045260 da por acabado se marca (+8 = −1), se quita poniendo en su
 * hueco el último (o 0 si era el último) y se devuelve a la pila de libres (+0x8A00, cima +0x8A04);
 * el mismo hueco se vuelve a mirar. Convención: gestor en EBX. */
/* NOMBRE: (sin nombre) — recoge los sonidos terminados: recorre la lista de activos (+0x8A8C, n.º en * +0x8B0C); cada uno que fn_00045260 da por acabado se marca (+8 = −1), se quita poniendo en su * hueco el último (o 0 si era el último) y se devuelve a la pila de  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00044F80(uint32_t b)
{
    XB_COV(190);
    XB_SIN_ENT("fn_00044F80"); /* SINENT */
    int32_t i, n;
    uint32_t l = b + 0x8A8C, e;
    for (i = 0; i < S32(b, 0x8B0C); i++) {
        if (fn_00045260(U32(l, i * 4)) != 1) continue;
        e = U32(l, i * 4);
        U32(e, 8) = 0xFFFFFFFFu;
        n = S32(l, 0x80);
        if (i == n - 1) {
            U32(l, i * 4) = 0;
        } else {
            U32(l, i * 4) = U32(l, n * 4 - 4);
            U32(l, S32(l, 0x80) * 4 - 4) = 0;
        }
        U32(l, 0x80) -= 1;
        U32(U32(b, 0x8A00), U32(b, 0x8A04) * 4) = e;
        U32(b, 0x8A04) += 1;
        i--;
    }
}
