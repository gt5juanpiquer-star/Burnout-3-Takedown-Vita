/* 0x00244990 — elevado automáticamente de 170 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
/* NOMBRE: __alldiv [shipa-2:xbsymboldb] */
#include "decomp/decomp.h"
#include "decomp/lift.h"

uint64_t fn_00244990(uint32_t a_s0, uint32_t a_s1, uint32_t a_s2, uint32_t a_s3)
{
    XB_COV(6374);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(144), esp;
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
    esp = lf_base + 144 - 20;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
    P_U32(esp, 16) = a_s3;
L_244990: ;
    /* 244990: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244991: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244992: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 244993: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 244995: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 244999: or eax, eax */
    eax = lf_logic(&fl, eax | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 24499B: jge 0x2449b1 */
    if (CC_GE(fl)) goto L_2449B1;
    /* 24499D: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 24499E: mov edx, dword ptr [esp + 0x10] */
    edx = P_U32((esp + 0x10u), 0);
    /* 2449A2: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2449A4: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2449A6: sbb eax, 0 */
    eax = lf_sbb(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2449A9: mov dword ptr [esp + 0x14], eax */
    P_U32((esp + 0x14u), 0) = (uint32_t)(eax);
    /* 2449AD: mov dword ptr [esp + 0x10], edx */
    P_U32((esp + 0x10u), 0) = (uint32_t)(edx);
L_2449B1: ;
    /* 2449B1: mov eax, dword ptr [esp + 0x1c] */
    eax = P_U32((esp + 0x1Cu), 0);
    /* 2449B5: or eax, eax */
    eax = lf_logic(&fl, eax | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2449B7: jge 0x2449cd */
    if (CC_GE(fl)) goto L_2449CD;
    /* 2449B9: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 2449BA: mov edx, dword ptr [esp + 0x18] */
    edx = P_U32((esp + 0x18u), 0);
    /* 2449BE: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2449C0: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2449C2: sbb eax, 0 */
    eax = lf_sbb(&fl, eax, 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 2449C5: mov dword ptr [esp + 0x1c], eax */
    P_U32((esp + 0x1Cu), 0) = (uint32_t)(eax);
    /* 2449C9: mov dword ptr [esp + 0x18], edx */
    P_U32((esp + 0x18u), 0) = (uint32_t)(edx);
L_2449CD: ;
    /* 2449CD: or eax, eax */
    eax = lf_logic(&fl, eax | eax, 0xFFFFFFFFu, 0x80000000u);
    /* 2449CF: jne 0x2449e9 */
    if (CC_NE(fl)) goto L_2449E9;
    /* 2449D1: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2449D5: mov eax, dword ptr [esp + 0x14] */
    eax = P_U32((esp + 0x14u), 0);
    /* 2449D9: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 2449DB: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2449DD: mov ebx, eax */
    ebx = eax;
    /* 2449DF: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
    /* 2449E3: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 2449E5: mov edx, ebx */
    edx = ebx;
    /* 2449E7: jmp 0x244a2a */
    goto L_244A2A;
L_2449E9: ;
    /* 2449E9: mov ebx, eax */
    ebx = eax;
    /* 2449EB: mov ecx, dword ptr [esp + 0x18] */
    ecx = P_U32((esp + 0x18u), 0);
    /* 2449EF: mov edx, dword ptr [esp + 0x14] */
    edx = P_U32((esp + 0x14u), 0);
    /* 2449F3: mov eax, dword ptr [esp + 0x10] */
    eax = P_U32((esp + 0x10u), 0);
L_2449F7: ;
    /* 2449F7: shr ebx, 1 */
    ebx = lf_shr(&fl, ebx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2449F9: rcr ecx, 1 */
    ecx = lf_rcr(&fl, ecx, 0x1u, 0xFFFFFFFFu);
    /* 2449FB: shr edx, 1 */
    edx = lf_shr(&fl, edx, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 2449FD: rcr eax, 1 */
    eax = lf_rcr(&fl, eax, 0x1u, 0xFFFFFFFFu);
    /* 2449FF: or ebx, ebx */
    ebx = lf_logic(&fl, ebx | ebx, 0xFFFFFFFFu, 0x80000000u);
    /* 244A01: jne 0x2449f7 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_2449F7; }
    /* 244A03: div ecx */
    { uint32_t lf_d = ecx; if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 244A05: mov esi, eax */
    esi = eax;
    /* 244A07: mul dword ptr [esp + 0x1c] */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)P_U32((esp + 0x1Cu), 0); eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 244A0B: mov ecx, eax */
    ecx = eax;
    /* 244A0D: mov eax, dword ptr [esp + 0x18] */
    eax = P_U32((esp + 0x18u), 0);
    /* 244A11: mul esi */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)esi; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 244A13: add edx, ecx */
    edx = lf_add(&fl, edx, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 244A15: jb 0x244a25 */
    if (CC_B(fl)) goto L_244A25;
    /* 244A17: cmp edx, dword ptr [esp + 0x14] */
    (void)lf_sub(&fl, edx, P_U32((esp + 0x14u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 244A1B: ja 0x244a25 */
    if (CC_A(fl)) goto L_244A25;
    /* 244A1D: jb 0x244a26 */
    if (CC_B(fl)) goto L_244A26;
    /* 244A1F: cmp eax, dword ptr [esp + 0x10] */
    (void)lf_sub(&fl, eax, P_U32((esp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 244A23: jbe 0x244a26 */
    if (CC_BE(fl)) goto L_244A26;
L_244A25: ;
    /* 244A25: dec esi */
    { uint32_t lf_c = fl.cf;
      esi = lf_dec(&fl, esi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
L_244A26: ;
    /* 244A26: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 244A28: mov eax, esi */
    eax = esi;
L_244A2A: ;
    /* 244A2A: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 244A2B: jne 0x244a34 */
    if (CC_NE(fl)) goto L_244A34;
    /* 244A2D: neg edx */
    edx = lf_neg(&fl, edx, 0xFFFFFFFFu, 0x80000000u);
    /* 244A2F: neg eax */
    eax = lf_neg(&fl, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 244A31: sbb edx, 0 */
    edx = lf_sbb(&fl, edx, 0x0u, 0xFFFFFFFFu, 0x80000000u);
L_244A34: ;
    /* 244A34: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 244A35: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 244A36: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 244A37: ret 0x10 */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return ((uint64_t)edx << 32) | eax;
}
