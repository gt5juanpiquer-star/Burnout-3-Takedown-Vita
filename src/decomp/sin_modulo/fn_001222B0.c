// @difftest args=eax:ptr,xmm0:f32,xmm1:f32,s0:f32 ret=void calls=fn_00109360:eax|fn_00109410:eax,edx,s0:pop:ret0:esc0.48 mascara=fn_00109360.0:0,fn_00109410.0:0,fn_00109410.1:0,fn_00109410.2:0 campos=a0+0xB8:ptr
/* 0x001222B0 — tensor de inercia de o en el mundo: escribe el diagonal (a, b, c) en la matriz 3×4 de
 * +0 (filas de 16 bytes; la cuarta columna no se toca), copia la orientación de +0xB8 a dos locales
 * (pila Xbox), traspone una (fn_00109360) y guarda en +0x30 el producto R·I·Rᵀ con dos llamadas a
 * fn_00109410 (a un tercer local, que conserva EAX). Convención: o en EAX, a y b en XMM0/XMM1, c en
 * la pila (ret 4); fn_00109410 recibe la salida en EAX, m en EDX y b en la pila (ret 4). */
/* NOMBRE: (sin nombre) — tensor de inercia de o en el mundo: escribe el diagonal (a, b, c) en la matriz 3×4 de * +0 (filas de 16 bytes; la cuarta columna no se toca), copia la orientación de +0xB8 a dos locales * (pila Xbox), traspone una (fn_00109360) y guarda en  */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_001222B0(uint32_t o, float a, float b, float c)
{
    XB_COV(433);
    XB_SIN_ENT("fn_001222B0"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x90), t = l, r = l + 0x30, s = l + 0x60, m, k;
    F32(o, 0) = a;
    F32(o, 4) = 0.0f;
    F32(o, 8) = 0.0f;
    F32(o, 0x10) = 0.0f;
    F32(o, 0x18) = 0.0f;
    F32(o, 0x14) = b;
    F32(o, 0x20) = 0.0f;
    F32(o, 0x24) = 0.0f;
    F32(o, 0x28) = c;
    m = U32(o, 0xB8);
    for (k = 0; k < 12; k++) U32(r, k * 4) = U32(m, k * 4);
    for (k = 0; k < 12; k++) U32(t, k * 4) = U32(r, k * 4);
    fn_00109360(t);
    fn_00109410(s, o, t);
    for (k = 0; k < 12; k++) U32(o, 0x30 + k * 4) = U32(s, k * 4);
    fn_00109410(s, r, o + 0x30);
    for (k = 0; k < 12; k++) U32(o, 0x30 + k * 4) = U32(s, k * 4);
    xb_local_fin(sp);
}
