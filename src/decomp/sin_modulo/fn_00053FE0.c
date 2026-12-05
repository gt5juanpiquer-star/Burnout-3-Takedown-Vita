// @difftest args=eax:idx8,edx:ptr,ecx:ptr,s0:u32,s1:u32,s2:u32 ret=void zonas=16 cases=3000
/* 0x00053FE0 — añade el nodo n (ECX) al cubo i (EAX) de la tabla t (EDX, entradas de 0x70): copia en
 * n+0x10 la media palabra baja del contador +0x58, suma (a, b, c) a los contadores +0x58/+0x5C/+0x60,
 * enlaza n al principio de la lista +0x68 (siguiente en n+0xC) y actualiza los máximos globales
 * D_004A20F8/FC/2100 con +0x60/+0x5C/+0x58 (pcmpgtd, con signo). Convención: a, b, c en la pila
 * (stdcall, ret 0xC). */
/* NOMBRE: (sin nombre) — añade el nodo n (ECX) al cubo i (EAX) de la tabla t (EDX, entradas de 0x70): copia en * n+0x10 la media palabra baja del contador +0x58, suma (a, b, c) a los contadores +0x58/+0x5C/+0x60, * enlaza n al principio de la lista +0x68 (siguiente */
#include "decomp/decomp.h"

extern int32_t D_004A20F8, D_004A20FC, D_004A2100;

void fn_00053FE0(uint32_t i, uint32_t t, uint32_t n, uint32_t a, uint32_t b, uint32_t c)
{
    XB_COV(233);
    XB_SIN_ENT("fn_00053FE0"); /* SINENT */
    uint32_t e = i * 0x70 + t;
    int32_t v;
    U16(n, 0x10) = U16(e, 0x58);
    U32(e, 0x58) += a;
    U32(e, 0x5C) += b;
    U32(e, 0x60) += c;
    U32(n, 0xC) = U32(e, 0x68);
    U32(e, 0x68) = n;
    v = S32(e, 0x60);
    D_004A20F8 = v > D_004A20F8 ? v : D_004A20F8;
    v = S32(e, 0x5C);
    D_004A20FC = v > D_004A20FC ? v : D_004A20FC;
    v = S32(e, 0x58);
    D_004A2100 = v > D_004A2100 ? v : D_004A2100;
}
