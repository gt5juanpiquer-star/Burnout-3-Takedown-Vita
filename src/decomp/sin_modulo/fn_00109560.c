// @difftest args=eax:ptr,xmm0:f32,xmm1:f32,s0:f32 ret=void campos=a0+0x204:ptr calls=fn_00109360:eax:esc0.48|fn_00109410:eax,edx,s0:pop:ret0:esc0.48 mascara=fn_00109360.0:0,fn_00109410.0:0,fn_00109410.1:0,fn_00109410.2:0
/* 0x00109560 — tensor de inercia de un objeto en el mundo: pone en +0x10 la diagonal (a, b, c) de
 * una matriz 3×4 (resto a cero), toma su orientación R (+0x204, tres filas) y guarda en +0x40
 * R · (D · Rᵀ) (fn_00109360 traspone una copia; dos productos fn_00109410 en un local).
 * Convención: objeto en EAX, a en XMM0, b en XMM1, c en la pila (ret 4). */
/* NOMBRE: (sin nombre) — | inertia | `FUN_00109BB0`→`FUN_00109190` | `1/((e_j²+e_k²)·m·0.5)` per axis | || per axis (`FUN_00109BB0`→`FUN_00109190`), com `(bbmax.y+bbmin.y)·0.5`, */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00109560(uint32_t o, float a, float b, float c)
{
    XB_COV(354);
    XB_SIN_ENT("fn_00109560"); /* SINENT */
    uint32_t sp = xb_pila_sp, l = xb_local(0x90);   /* l: Rᵀ; l + 0x30: R; l + 0x60: producto */
    uint32_t m;
    int k;
    F32(o, 0x10) = a;
    F32(o, 0x14) = 0.0f;
    F32(o, 0x18) = 0.0f;
    F32(o, 0x20) = 0.0f;
    F32(o, 0x28) = 0.0f;
    F32(o, 0x24) = b;
    F32(o, 0x30) = 0.0f;
    F32(o, 0x34) = 0.0f;
    F32(o, 0x38) = c;
    m = U32(o, 0x204);
    for (k = 0; k < 0x30; k += 4) {
        U32(l, 0x30 + k) = U32(m, k);
        U32(l, k) = U32(m, k);
    }
    fn_00109360(l);
    fn_00109410(l + 0x60, o + 0x10, l);
    for (k = 0; k < 0x30; k += 4) U32(o, 0x40 + k) = U32(l, 0x60 + k);
    fn_00109410(l + 0x60, l + 0x30, o + 0x40);
    for (k = 0; k < 0x30; k += 4) U32(o, 0x40 + k) = U32(l, 0x60 + k);
    xb_local_fin(sp);
}
