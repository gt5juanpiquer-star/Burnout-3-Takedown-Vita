/* 0x0021A660 — elevado automáticamente de 84 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0021A660(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3, uint32_t a_s4, uint32_t a_s5)
{
    XB_COV(5798);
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
    esp = lf_base + 96 - 28;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
    P_U32(esp, 20) = a_s4;
    P_U32(esp, 24) = a_s5;
L_21A660: ;
    /* 21A660: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 21A664: lea ecx, [eax + 0x64] */
    ecx = (eax + 0x64u);
    /* 21A667: cmp ecx, 9 */
    (void)lf_sub(&fl, ecx, 0x9u, 0xFFFFFFFFu, 0x80000000u);
    /* 21A66A: ja 0x21a6a6 */
    if (CC_A(fl)) goto L_21A6A6;
    /* 21A66C: jmp dword ptr [ecx*4 + 0x21a6b4] */
    switch (ecx) {
    case 0: goto L_21A673;
    case 1: goto L_21A693;
    case 2: goto L_21A6A0;
    case 3: goto L_21A678;
    case 4: goto L_21A6A6;
    case 5: goto L_21A689;
    case 6: goto L_21A698;
    case 7: goto L_21A6B0;
    case 8: goto L_21A6B0;
    case 9: goto L_21A6B0;
    default: goto Lret;
    }
L_21A673: ;
    /* 21A673: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21A677: ret  */
    goto Lret;
L_21A678: ;
    /* 21A678: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 21A67C: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 21A680: lea eax, [ecx + 1] */
    eax = (ecx + 0x1u);
    /* 21A683: cmp eax, edx */
    (void)lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 21A685: cmove eax, ecx */
    if (CC_E(fl)) { eax = ecx; }
    /* 21A688: ret  */
    goto Lret;
L_21A689: ;
    /* 21A689: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21A68D: cmp eax, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21A691: jne 0x21a696 */
    if (CC_NE(fl)) goto L_21A696;
L_21A693: ;
    /* 21A693: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A695: ret  */
    goto Lret;
L_21A696: ;
    /* 21A696: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21A697: ret  */
    goto Lret;
L_21A698: ;
    /* 21A698: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 21A69C: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A69E: jne 0x21a6a4 */
    if (CC_NE(fl)) goto L_21A6A4;
L_21A6A0: ;
    /* 21A6A0: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_21A6A4: ;
    /* 21A6A4: dec eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_dec(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 21A6A5: ret  */
    goto Lret;
L_21A6A6: ;
    /* 21A6A6: test eax, eax */
    (void)lf_logic(&fl, eax & eax, 0xFFFFFFFFu, 0x80000000u);
    /* 21A6A8: jl 0x21a6b0 */
    if (CC_L(fl)) goto L_21A6B0;
    /* 21A6AA: cmp eax, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 21A6AE: jb 0x21a6b3 */
    if (CC_B(fl)) goto L_21A6B3;
L_21A6B0: ;
    /* 21A6B0: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_21A6B3: ;
    /* 21A6B3: ret  */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
