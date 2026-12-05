// @difftest args=ecx:u32,s0:ptr ret=f32 x87 cases=6000 min=400
/* 0x00164DA0 — valor acumulado del nodo n de un árbol: una hoja (+0x24 == 0) devuelve el float +0x60
 * de su dato (+0x34); un nodo interno suma (en la x87, 24 bits) los valores de sus hijos, que cuelgan
 * de la lista circular +0x28 (cada enlace está a +0x14 del hijo), guarda la suma en el primer float
 * de su dato y la devuelve. c (ECX) solo se reenvía a la recursión. Convención: c en ECX, n en la
 * pila (ret 4); devuelve XMM0. */
/* NOMBRE: (sin nombre) — valor acumulado del nodo n de un árbol: una hoja (+0x24 == 0) devuelve el float +0x60 * de su dato (+0x34); un nodo interno suma (en la x87, 24 bits) los valores de sus hijos, que cuelgan * de la lista circular +0x28 (cada enlace está a +0x */
#include "decomp/decomp.h"
#include "decomp/x87.h"

float fn_00164DA0(uint32_t c, uint32_t n)
{
    XB_COV(719);
    XB_SIN_ENT("fn_00164DA0"); /* SINENT */
    uint32_t e, fin;
    float s, r;
    if (!U32(n, 0x24)) return F32(U32(n, 0x34), 0x60);
    s = 0.0f;
    e = U32(n, 0x28);
    fin = n + 0x28;
    while (e != fin) {
        uint32_t h = e - 0x14;
        e = U32(e, 0);
        r = fn_00164DA0(c, h);
        s = x87_f32(x87_add(x87_ld(r), x87_ld(s)));
    }
    F32(U32(n, 0x34), 0) = s;
    return s;
}
