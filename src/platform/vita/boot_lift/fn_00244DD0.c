/* 0x00244DD0 — elevado automáticamente de 117 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __aullrem [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_00244DD0(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6387);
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
    esp = lf_base + 96 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_244DD0: ;
    /* 244DD0: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244DD1: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 244DD5: or eax, eax */
    eax = lf_logic(&fl, eax | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244DD7: jne 0x244df1 */
    if (CC_NE(fl)) goto L_244DF1;
    /* 244DD9: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 244DDD: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 244DE1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 244DE3: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 244DE5: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 244DE9: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 244DEB: mov eax, edx */
    eax = edx;
    /* 244DED: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 244DEF: jmp 0x244e41 */
    goto L_244E41;
L_244DF1: ;
    /* 244DF1: mov ecx, eax */
    ecx = eax;
    /* 244DF3: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 244DF7: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 244DFB: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
L_244DFF: ;
    /* 244DFF: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 244E01: rcr ebx, 1 */
    ebx = lf_rcr(&fl, ebx, 0x1u, 0xFFFFFFFFu);
    /* 244E03: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 244E05: rcr eax, 1 */
    eax = lf_rcr(&fl, eax, 0x1u, 0xFFFFFFFFu);
    /* 244E07: or ecx, ecx */
    ecx = lf_logic(&fl, ecx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 244E09: jne 0x244dff */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_244DFF; }
    /* 244E0B: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 244E0D: mov ecx, eax */
    ecx = eax;
    /* 244E0F: mul dword ptr [esp + 0x14] */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)P_U32((esp + 0x14u), 0); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 244E13: xchg ecx, eax */
    { uint32_t lf_a = ecx, lf_b = eax; ecx = lf_b; eax = lf_a; }
    /* 244E14: mul dword ptr [esp + 0x10] */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)P_U32((esp + 0x10u), 0); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 244E18: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 244E1A: jb 0x244e2a */
    if (CC_B(fl)) goto L_244E2A;
    /* 244E1C: cmp edx, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 244E20: ja 0x244e2a */
    if (CC_A(fl)) goto L_244E2A;
    /* 244E22: jb 0x244e32 */
    if (CC_B(fl)) goto L_244E32;
    /* 244E24: cmp eax, dword ptr [esp + 8] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 244E28: jbe 0x244e32 */
    if (CC_BE(fl)) goto L_244E32;
L_244E2A: ;
    /* 244E2A: sub eax, dword ptr [esp + 0x10] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 244E2E: sbb edx, dword ptr [esp + 0x14] */
    edx = lf_sbb(&fl, edx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
L_244E32: ;
    /* 244E32: sub eax, dword ptr [esp + 8] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 244E36: sbb edx, dword ptr [esp + 0xc] */
    edx = lf_sbb(&fl, edx, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 244E3A: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 244E3C: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244E3E: sbb edx, 0 */
    edx = lf_sbb(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_244E41: ;
    /* 244E41: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 244E42: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
