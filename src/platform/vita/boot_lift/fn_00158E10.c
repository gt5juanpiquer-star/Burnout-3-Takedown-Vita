/* 0x00158E10 — elevado automáticamente de 46 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00158E10(uint32_t a_s0, uint32_t a_s1)
{
    XB_COV(3306);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
    uint32_t edi = 0;
    XMM xm0 = {{0}};
    XMM xm1 = {{0}};
    XMM xm2 = {{0}};
    XMM xm3 = {{0}};
    XMM xm4 = {{0}};
    XMM xm5 = {{0}};
    XMM xm6 = {{0}};
    XMM xm7 = {{0}};
    LF fl = {0, 0, 0, 0, 0};
    int lf_df = 0; (void)lf_df;
    esp = lf_base + 96 - 12;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
L_158E10: ;
    /* 158E10: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 158E14: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 158E18: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 158E1A: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 158E1B: jmp 0x158e20 */
    goto L_158E20;
L_158E20: ;
    /* 158E20: mov esi, dword ptr [eax*8 + 0x3a0ab0] */
    esi = U32((eax * 8 + 0x3A0AB0u), 0);
    /* 158E27: cmp esi, edx */
    (void)lf_sub(&fl, esi, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 158E29: jne 0x158e36 */
    if (CC_NE(fl)) goto L_158E36;
    /* 158E2B: mov esi, dword ptr [eax*8 + 0x3a0ab4] */
    esi = U32((eax * 8 + 0x3A0AB4u), 0);
    /* 158E32: cmp esi, ecx */
    (void)lf_sub(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 158E34: je 0x158e3f */
    if (CC_E(fl)) goto L_158E3F;
L_158E36: ;
    /* 158E36: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 158E37: cmp eax, 0x28 */
    (void)lf_sub(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 158E3A: jl 0x158e20 */
    if (CC_L(fl)) { XB_PUNTO(); goto L_158E20; }
    /* 158E3C: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_158E3F: ;
    /* 158E3F: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 158E40: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
