// @difftest args=ecx:ptr,s0:f32 ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00159F40 — elevado automáticamente de 7 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00159F40(uint32_t ecx, float a_s0)
{
    XB_COV(3317);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_F32(esp, 4) = a_s0;
L_159F40: ;
    /* 159F40: mov byte ptr [ecx + 0x49], 0 */
    U8((ecx + 0x49u), 0) = (uint8_t)(0x0u);
    /* 159F44: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
