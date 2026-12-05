/* 0x0007B9B0 — elevado automáticamente de 101 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0007B9B0(uint32_t edi, uint32_t a_s0)
{
    XB_COV(1998);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(96), esp;
    uint32_t eax = 0;
    uint32_t ecx = 0;
    uint32_t edx = 0;
    uint32_t ebx = 0;
    uint32_t ebp = 0;
    uint32_t esi = 0;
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
    esp = lf_base + 96 - 8;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
L_7B9B0: ;
    /* 7B9B0: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B9B1: mov ecx, dword ptr [esp + 8] */
    ecx = P_U32((esp + 0x8u), 0);
    /* 7B9B5: mov edx, dword ptr [edi] */
    edx = U32((edi), 0);
    /* 7B9B7: mov eax, 0xa */
    eax = 0xAu;
    /* 7B9BC: lea esp, [esp] */
    esp = (esp);
L_7B9C0: ;
    /* 7B9C0: cmp edx, eax */
    (void)lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7B9C2: jb 0x7b9d3 */
    if (CC_B(fl)) goto L_7B9D3;
    /* 7B9C4: lea eax, [eax + eax*4] */
    eax = (eax + eax * 4);
    /* 7B9C7: lea ecx, [ecx + ecx*4] */
    ecx = (ecx + ecx * 4);
    /* 7B9CA: shl eax, 1 */
    eax = lf_shl(&fl, eax, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B9CC: shl ecx, 1 */
    ecx = lf_shl(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B9CE: cmp eax, -1 */
    (void)lf_sub(&fl, eax, 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u);
    /* 7B9D1: jb 0x7b9c0 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_7B9C0; }
L_7B9D3: ;
    /* 7B9D3: mov dword ptr [esp + 8], ecx */
    P_U32((esp + 0x8u), 0) = (uint32_t)(ecx);
    /* 7B9D7: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 7B9D8: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 7B9DC: cdq  */
    edx = ((int32_t)eax < 0) ? 0xFFFFFFFFu : 0;
    /* 7B9DD: xor eax, edx */
    eax = lf_logic(&fl, eax ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7B9DF: sub eax, edx */
    eax = lf_sub(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7B9E1: mov dword ptr [esp + 4], eax */
    P_U32((esp + 0x4u), 0) = (uint32_t)(eax);
    /* 7B9E5: mov esi, dword ptr [edi] */
    esi = U32((edi), 0);
    /* 7B9E7: mov eax, dword ptr [esp + 4] */
    eax = P_U32((esp + 0x4u), 0);
    /* 7B9EB: lea edx, [esi + eax] */
    edx = (esi + eax);
    /* 7B9EE: cmp edx, esi */
    (void)lf_sub(&fl, edx, esi, 0xFFFFFFFFu, 0x80000000u);
    /* 7B9F0: jae 0x7ba0c */
    if (CC_AE(fl)) goto L_7BA0C;
    /* 7B9F2: mov eax, 0x66666667 */
    eax = 0x66666667u;
    /* 7B9F7: imul ecx */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)ecx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (lf_t != (int64_t)(int32_t)eax); }
    /* 7B9F9: sar edx, 2 */
    edx = lf_sar(&fl, edx, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 7B9FC: mov eax, edx */
    eax = edx;
    /* 7B9FE: shr eax, 0x1f */
    eax = lf_shr(&fl, eax, 0x1Fu, 0xFFFFFFFFu, 0x80000000u);
    /* 7BA01: add eax, edx */
    eax = lf_add(&fl, eax, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 7BA03: add esi, eax */
    esi = lf_add(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 7BA05: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 7BA07: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7BA08: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7BA09: ret 4 */
    goto Lret;
L_7BA0C: ;
    /* 7BA0C: add esi, ecx */
    esi = lf_add(&fl, esi, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 7BA0E: mov dword ptr [edi], esi */
    U32((edi), 0) = (uint32_t)(esi);
    /* 7BA10: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 7BA11: pop ecx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ecx = lf_v; }
    /* 7BA12: ret 4 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
