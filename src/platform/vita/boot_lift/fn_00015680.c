// @difftest args=eax:u32,s0:u32,s1:u32 ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x00015680 — elevado automáticamente de 5 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_00015680(uint32_t eax, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1141);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_15680: ;
    /* 15680: mov al, 1 */
    SET_LO8(eax, 0x1u);
    /* 15682: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
