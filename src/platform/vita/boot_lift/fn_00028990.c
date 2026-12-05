// @difftest args=ecx:ptr,s0:u32,s1:u32 ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x00028990 — elevado automáticamente de 7 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_00028990(uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1385);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_28990: ;
    /* 28990: mov byte ptr [ecx + 0x70], 1 */
    U8((ecx + 0x70u), 0) = (uint8_t)(0x1u);
    /* 28994: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
