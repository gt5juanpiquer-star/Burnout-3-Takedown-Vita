/* 0x0024B590 — elevado automáticamente de 149 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __aulldvrm [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint32_t fn_0024B590(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6551);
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
L_24B590: ;
    /* 24B590: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 24B591: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 24B595: or eax, eax */
    eax = lf_logic(&fl, eax | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B597: jne 0x24b5c1 */
    if (CC_NE(fl)) goto L_24B5C1;
    /* 24B599: mov ecx, dword ptr [esp + 0x10] */
    ecx = P_U32((esp + 0x10u), 0);
    /* 24B59D: mov eax, dword ptr [esp + 0xc] */
    eax = P_U32((esp + 0xCu), 0);
    /* 24B5A1: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B5A3: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 24B5A5: mov ebx, eax */
    ebx = eax;
    /* 24B5A7: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
    /* 24B5AB: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 24B5AD: mov esi, eax */
    esi = eax;
    /* 24B5AF: mov eax, ebx */
    eax = ebx;
    /* 24B5B1: mul dword ptr [esp + 0x10] */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)P_U32((esp + 0x10u), 0); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 24B5B5: mov ecx, eax */
    ecx = eax;
    /* 24B5B7: mov eax, esi */
    eax = esi;
    /* 24B5B9: mul dword ptr [esp + 0x10] */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)P_U32((esp + 0x10u), 0); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 24B5BD: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B5BF: jmp 0x24b608 */
    goto L_24B608;
L_24B5C1: ;
    /* 24B5C1: mov ecx, eax */
    ecx = eax;
    /* 24B5C3: mov ebx, dword ptr [esp + 0x10] */
    ebx = P_U32((esp + 0x10u), 0);
    /* 24B5C7: mov edx, dword ptr [esp + 0xc] */
    edx = P_U32((esp + 0xCu), 0);
    /* 24B5CB: mov eax, dword ptr [esp + 8] */
    eax = P_U32((esp + 0x8u), 0);
L_24B5CF: ;
    /* 24B5CF: shr ecx, 1 */
    ecx = lf_shr(&fl, ecx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B5D1: rcr ebx, 1 */
    ebx = lf_rcr(&fl, ebx, 0x1u, 0xFFFFFFFFu);
    /* 24B5D3: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B5D5: rcr eax, 1 */
    eax = lf_rcr(&fl, eax, 0x1u, 0xFFFFFFFFu);
    /* 24B5D7: or ecx, ecx */
    ecx = lf_logic(&fl, ecx | ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B5D9: jne 0x24b5cf */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_24B5CF; }
    /* 24B5DB: div ebx */
    { uint32_t lf_d = ebx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 24B5DD: mov esi, eax */
    esi = eax;
    /* 24B5DF: mul dword ptr [esp + 0x14] */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)P_U32((esp + 0x14u), 0); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 24B5E3: mov ecx, eax */
    ecx = eax;
    /* 24B5E5: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 24B5E9: mul esi */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)esi; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 24B5EB: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B5ED: jb 0x24b5fd */
    if (CC_B(fl)) goto L_24B5FD;
    /* 24B5EF: cmp edx, dword ptr [esp + 0xc] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B5F3: ja 0x24b5fd */
    if (CC_A(fl)) goto L_24B5FD;
    /* 24B5F5: jb 0x24b606 */
    if (CC_B(fl)) goto L_24B606;
    /* 24B5F7: cmp eax, dword ptr [esp + 8] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B5FB: jbe 0x24b606 */
    if (CC_BE(fl)) goto L_24B606;
L_24B5FD: ;
    /* 24B5FD: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24B5FE: sub eax, dword ptr [esp + 0x10] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B602: sbb edx, dword ptr [esp + 0x14] */
    edx = lf_sbb(&fl, edx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
L_24B606: ;
    /* 24B606: xor ebx, ebx */
    ebx = lf_logic(&fl, ebx ^ ebx, 0xFFFFFFFFu, 0x80000000u);
L_24B608: ;
    /* 24B608: sub eax, dword ptr [esp + 8] */
    eax = lf_sub(&fl, eax, P_U32((esp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B60C: sbb edx, dword ptr [esp + 0xc] */
    edx = lf_sbb(&fl, edx, P_U32((esp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 24B610: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 24B612: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24B614: sbb edx, 0 */
    edx = lf_sbb(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 24B617: mov ecx, edx */
    ecx = edx;
    /* 24B619: mov edx, ebx */
    edx = ebx;
    /* 24B61B: mov ebx, ecx */
    ebx = ecx;
    /* 24B61D: mov ecx, eax */
    ecx = eax;
    /* 24B61F: mov eax, esi */
    eax = esi;
    /* 24B621: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 24B622: ret 0x10 */
    goto Lret;
Lret:
    xb_xr_ecx = ecx;
    xb_xr_ebx = ebx;
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
