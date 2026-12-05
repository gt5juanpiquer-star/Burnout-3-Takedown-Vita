// @difftest args=edx:ptr,s0:u32,s1:u32 ret=void calls=fn_001407C0:eax,edx,s0,s1:lee0.16 mascara=fn_001407C0.0:0
/* 0x00141A40 — copia la posición del objeto (vec4 en +0x30 de su +0x204) a un local alineado y se la
 * pasa a fn_001407C0 con o (EDX, que le llega sin tocar) y a y b. El local vive en la pila Xbox (xb_local): su dirección no se compara
 * en el banco (la de x86 es de su pila). Convención: o en EDX, a y b en la pila (ret 8). */
/* NOMBRE: (sin nombre) — if not light also FUN_00141700(vehA, ..., vehB) (sound cue) || FUN_001121F0 (carcol racer-vs-racer) -> FUN_00141700 -> FUN_00140480 SHUNT */
#include "decomp/decomp.h"
#include "decomp/protos.h"

void fn_00141A40(uint32_t o, uint32_t a, uint32_t b)
{
    XB_COV(536);
    XB_SIN_ENT("fn_00141A40"); /* SINENT */
    uint32_t sp = xb_pila_sp, v = xb_local(0x10), p = U32(o, 0x204) + 0x30;
    U32(v, 0) = U32(p, 0);
    U32(v, 4) = U32(p, 4);
    U32(v, 8) = U32(p, 8);
    U32(v, 0xC) = U32(p, 0xC);
    fn_001407C0(v, o, a, b);
    xb_local_fin(sp);
}
