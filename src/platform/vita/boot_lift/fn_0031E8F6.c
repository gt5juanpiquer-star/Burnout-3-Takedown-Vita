/* 0x0031E8F6 — elevado automáticamente de 64 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0031E8F6(uint32_t ecx, uint32_t a_s0)
{
    XB_COV(7657);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(80), esp;
    uint32_t eax = 0;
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
    esp = lf_base + 80 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_31E8F6: ;
    /* 31E8F6: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E8F8: lea edx, [ecx + 0xd4] */
    edx = (ecx + 0xD4u);
    /* 31E8FE: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
L_31E8FF: ;
    /* 31E8FF: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 31E901: cmp esi, dword ptr [esp + 8] */
    (void)lf_sub(&fl, esi, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 31E905: je 0x31e913 */
    if (CC_E(fl)) goto L_31E913;
    /* 31E907: inc eax */
    { uint32_t lf_c = fl.cf;
      eax = lf_inc(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 31E908: add edx, 0x14 */
    edx = lf_add(&fl, edx, 0x14u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E90B: cmp eax, 0x10 */
    (void)lf_sub(&fl, eax, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 31E90E: jl 0x31e8ff */
    if (CC_L(fl)) { XB_PUNTO(); goto L_31E8FF; }
    /* 31E910: or eax, 0xffffffff */
    eax = lf_logic(&fl, eax | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
L_31E913: ;
    /* 31E913: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 31E916: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 31E917: jne 0x31e91d */
    if (CC_NE(fl)) goto L_31E91D;
    /* 31E919: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E91B: jmp 0x31e927 */
    goto L_31E927;
L_31E91D: ;
    /* 31E91D: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 31E920: mov eax, dword ptr [ecx + eax*4 + 0xe4] */
    eax = U32((ecx + eax * 4 + 0xE4u), 0);
L_31E927: ;
    /* 31E927: lea ecx, [eax + 0xdc] */
    ecx = (eax + 0xDCu);
    /* 31E92D: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E92F: sbb eax, eax */
    eax = lf_sbb(&fl, eax, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 31E931: and eax, ecx */
    eax = lf_logic(&fl, eax & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 31E933: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
