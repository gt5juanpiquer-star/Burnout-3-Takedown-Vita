// @difftest args=eax:u32,ecx:ptr,s0:u32,s1:u32 ret=u8 zonas=16 cases=1500 min=150 finitos=1
/* 0x0010A1E0 — elevado automáticamente de 37 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

uint8_t fn_0010A1E0(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3032);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_10A1E0: ;
    /* 10A1E0: mov al, byte ptr [ecx + 0x210] */
    SET_LO8(eax, U8((ecx + 0x210u), 0));
    /* 10A1E6: test al, al */
    (void)lf_logic(&fl, LO8(eax) & LO8(eax), 0xFFu, 0x80u);
    /* 10A1E8: jne 0x10a202 */
    if (CC_NE(fl)) goto L_10A202;
    /* 10A1EA: mov al, byte ptr [esp + 4] */
    SET_LO8(eax, P_U8((esp + 0x4u), 0));
    /* 10A1EE: mov byte ptr [ecx + 0x218], al */
    U8((ecx + 0x218u), 0) = (uint8_t)(LO8(eax));
    /* 10A1F4: mov byte ptr [ecx + 0x210], 1 */
    U8((ecx + 0x210u), 0) = (uint8_t)(0x1u);
    /* 10A1FB: mov byte ptr [ecx + 0x20e], 0 */
    U8((ecx + 0x20Eu), 0) = (uint8_t)(0x0u);
L_10A202: ;
    /* 10A202: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return (uint8_t)LO8(eax);
}
