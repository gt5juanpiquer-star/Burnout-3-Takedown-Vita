/* 0x00365776 — elevado automáticamente de 73 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_00365776(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8723);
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
L_365776: ;
    /* 365776: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 365777: mov ebp, esp */
    ebp = esp;
    /* 365779: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 36577C: movzx eax, byte ptr [ebp + 0xc] */
    eax = U8((ebp + 0xCu), 0);
    /* 365780: and dword ptr [ebp - 0x10], 0 */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF0u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 365784: and dword ptr [ebp - 8], 0 */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 365788: mov dword ptr [ebp - 0xc], 9 */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(0x9u);
    /* 36578F: mov dword ptr [ebp - 4], 0xd */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(0xDu);
    /* 365796: mov ecx, dword ptr [ebp + eax*4 - 0x10] */
    ecx = U32((ebp + eax * 4 + 0xFFFFFFF0u), 0);
    /* 36579A: movzx eax, word ptr [ebp + 8] */
    eax = U16((ebp + 0x8u), 0);
    /* 36579E: add eax, ecx */
    eax = lf_add(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3657A0: imul eax, eax, 0x38 */
    { int64_t lf_t = (int64_t)(int32_t)eax * (int64_t)(int32_t)0x38u; uint32_t lf_r = (uint32_t)lf_t; eax = lf_r; fl.cf = fl.of = (lf_t != (int64_t)(int32_t)lf_r); }
    /* 3657A3: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3657A4: push 6 */
    esp -= 4;
    P_U32(esp, 0) = 0x6u;
    /* 3657A6: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3657A8: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3657A9: div esi */
    { uint32_t lf_d = esi; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 3657AB: test ecx, ecx */
    (void)lf_logic(&fl, ecx & ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3657AD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3657AE: jne 0x3657b2 */
    if (CC_NE(fl)) goto L_3657B2;
    /* 3657B0: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
L_3657B2: ;
    /* 3657B2: cmp byte ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U8((ebp + 0x10u), 0), 0x0u, 0xFFu, 0x80u);
    /* 3657B6: je 0x3657bb */
    if (CC_E(fl)) goto L_3657BB;
    /* 3657B8: shl eax, 3 */
    eax = lf_shl(&fl, eax, 0x3u, 0xFFFFFFFFu, 0x80000000u);
L_3657BB: ;
    /* 3657BB: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3657BC: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
