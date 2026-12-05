/* 0x00321CAE — elevado automáticamente de 60 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00321CAE(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(7702);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(112), esp;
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
    esp = lf_base + 112 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_321CAE: ;
    /* 321CAE: mov edx, dword ptr [esp + 4] */
    edx = P_U32((esp + 0x4u), 0);
    /* 321CB2: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321CB3: movzx esi, word ptr [edx + 0xc] */
    esi = U16((edx + 0xCu), 0);
    /* 321CB7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 321CB9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321CBB: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 321CBC: jbe 0x321cda */
    if (CC_BE(fl)) goto L_321CDA;
    /* 321CBE: lea ecx, [edx + 0x30] */
    ecx = (edx + 0x30u);
L_321CC1: ;
    /* 321CC1: mov edi, dword ptr [ecx] */
    edi = U32((ecx), 0);
    /* 321CC3: cmp edi, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321CC7: jne 0x321cd2 */
    if (CC_NE(fl)) goto L_321CD2;
    /* 321CC9: mov edi, dword ptr [ecx + 4] */
    edi = U32((ecx + 0x4u), 0);
    /* 321CCC: cmp edi, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, edi, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 321CD0: je 0x321ce1 */
    if (CC_E(fl)) goto L_321CE1;
L_321CD2: ;
    /* 321CD2: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 321CD3: add ecx, 0x74 */
    ecx = lf_add(&fl, ecx, 0x74u, 0xFFFFFFFFu, 0x80000000u);
    /* 321CD6: cmp eax, esi */
    (void)lf_sub(&fl, eax, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 321CD8: jb 0x321cc1 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_321CC1; }
L_321CDA: ;
    /* 321CDA: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_321CDC: ;
    /* 321CDC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 321CDD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 321CDE: ret 0xc */
    goto Lret;
L_321CE1: ;
    /* 321CE1: imul eax, eax, 0x74 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x74u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 321CE4: lea eax, [eax + edx + 0x30] */
    eax = (eax + edx + 0x30u);
    /* 321CE8: jmp 0x321cdc */
    XB_PUNTO();
    { XB_PUNTO(); goto L_321CDC; }
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
