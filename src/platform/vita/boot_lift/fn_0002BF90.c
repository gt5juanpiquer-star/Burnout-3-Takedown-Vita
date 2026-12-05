// @difftest args=eax:u32,ecx:ptr,s0:u32,s1:u32 ret=void zonas=16 cases=1500 min=150 finitos=1
/* 0x0002BF90 — elevado automáticamente de 58 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
#include "decomp/lift_ext.h"
#include "decomp/protos.h"

void fn_0002BF90(uint32_t eax, uint32_t ecx, uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(1446);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t edx = 0;
    LF fl = {0, 0, 0, 0, 0};
    esp = lf_base + 80 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_2BF90: ;
    /* 2BF90: mov al, byte ptr [esp + 8] */
    SET_LO8(eax, P_U8((esp + 0x8u), 0));
    /* 2BF94: test al, 1 */
    (void)lf_logic(&fl, LO8(eax) & 0x1u, 0xFFu, 0x80u);
    /* 2BF96: je 0x2bfa3 */
    if (CC_E(fl)) goto L_2BFA3;
    /* 2BF98: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 2BF9C: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 2BF9F: mov byte ptr [ecx + 0x5c], 1 */
    U8((ecx + 0x5Cu), 0) = (uint8_t)(0x1u);
L_2BFA3: ;
    /* 2BFA3: or edx, 0xffffffff */
    edx = lf_logic(&fl, edx | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 2BFA6: test al, 2 */
    (void)lf_logic(&fl, LO8(eax) & 0x2u, 0xFFu, 0x80u);
    /* 2BFA8: je 0x2bfb1 */
    if (CC_E(fl)) goto L_2BFB1;
    /* 2BFAA: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 2BFAD: mov byte ptr [ecx + 0x5d], 1 */
    U8((ecx + 0x5Du), 0) = (uint8_t)(0x1u);
L_2BFB1: ;
    /* 2BFB1: test al, 4 */
    (void)lf_logic(&fl, LO8(eax) & 0x4u, 0xFFu, 0x80u);
    /* 2BFB3: je 0x2bfbc */
    if (CC_E(fl)) goto L_2BFBC;
    /* 2BFB5: mov dword ptr [ecx + 0x44], edx */
    U32((ecx + 0x44u), 0) = (uint32_t)(edx);
    /* 2BFB8: mov byte ptr [ecx + 0x5c], 0 */
    U8((ecx + 0x5Cu), 0) = (uint8_t)(0x0u);
L_2BFBC: ;
    /* 2BFBC: test al, 8 */
    (void)lf_logic(&fl, LO8(eax) & 0x8u, 0xFFu, 0x80u);
    /* 2BFBE: je 0x2bfc7 */
    if (CC_E(fl)) goto L_2BFC7;
    /* 2BFC0: mov byte ptr [ecx + 0x11f], 1 */
    U8((ecx + 0x11Fu), 0) = (uint8_t)(0x1u);
L_2BFC7: ;
    /* 2BFC7: ret 8 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return;
}
