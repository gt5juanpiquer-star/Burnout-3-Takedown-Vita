/* 0x003435CF — elevado automáticamente de 500 bytes de x86 (tools/decomp/lift.py). Sin nombres ni estructuras: a nivel de registro. */
#include "decomp/decomp.h"
#include "decomp/lift.h"
extern void fn_0024D780(void);
extern void fn_0034352E(void);
extern void fn_00343550(void);
typedef uint32_t (*lfs_uint32_t_u_u)(uint32_t, uint32_t);
typedef uint32_t (*lfs_uint32_t_u_u_u)(uint32_t, uint32_t, uint32_t);

uint32_t fn_003435CF(uint32_t ecx, uint32_t a_s0, uint32_t a_s1, uint32_t a_s2)
{
    XB_COV(8286);
    uint32_t sp0 = xb_pila_sp;
    uint32_t lf_base = xb_local(208), esp;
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
    esp = lf_base + 208 - 16;
    P_U32(esp, 0) = 0;
    P_U32(esp, 4) = a_s0;
    P_U32(esp, 8) = a_s1;
    P_U32(esp, 12) = a_s2;
L_3435CF: ;
    /* 3435CF: push ebp */
    { uint32_t lf_v = ebp; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3435D0: mov ebp, esp */
    ebp = esp;
    /* 3435D2: sub esp, 0x10 */
    esp = lf_sub(&fl, esp, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3435D5: push ebx */
    { uint32_t lf_v = ebx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3435D6: mov ebx, dword ptr [ebp + 8] */
    ebx = U32((ebp + 0x8u), 0);
    /* 3435D9: mov edx, dword ptr [ebx + 0x54] */
    edx = U32((ebx + 0x54u), 0);
    /* 3435DC: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3435DD: mov esi, dword ptr [ebx + 0x58] */
    esi = U32((ebx + 0x58u), 0);
    /* 3435E0: mov dword ptr [ebp - 4], ecx */
    U32((ebp + 0xFFFFFFFCu), 0) = (uint32_t)(ecx);
    /* 3435E3: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 3435E6: cmp dword ptr [ecx + 0x14], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 3435EA: mov eax, dword ptr [ecx + 0xa8] */
    eax = U32((ecx + 0xA8u), 0);
    /* 3435F0: push edi */
    { uint32_t lf_v = edi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3435F1: mov edi, dword ptr [ebp + 0x10] */
    edi = U32((ebp + 0x10u), 0);
    /* 3435F4: mov dword ptr [ebp - 0x10], edx */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(edx);
    /* 3435F7: je 0x343608 */
    if (CC_E(fl)) goto L_343608;
    /* 3435F9: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3435FB: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3435FD: and edi, 0x40 */
    edi = lf_logic(&fl, edi & 0x40u, 0xFFFFFFFFu, 0x80000000u);
    /* 343600: add edi, 0x2b0 */
    edi = lf_add(&fl, edi, 0x2B0u, 0xFFFFFFFFu, 0x80000000u);
    /* 343606: jmp 0x343618 */
    goto L_343618;
L_343608: ;
    /* 343608: neg edi */
    edi = lf_neg(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34360A: sbb edi, edi */
    edi = lf_sbb(&fl, edi, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34360C: and edi, 0xfffffec8 */
    edi = lf_logic(&fl, edi & 0xFFFFFEC8u, 0xFFFFFFFFu, 0x80000000u);
    /* 343612: add edi, 0x440 */
    edi = lf_add(&fl, edi, 0x440u, 0xFFFFFFFFu, 0x80000000u);
L_343618: ;
    /* 343618: and dword ptr [ebp + 8], 0 */
    U32((ebp + 0x8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0x8u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 34361C: cmp dword ptr [ebp - 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF0u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 343620: jbe 0x34368c */
    if (CC_BE(fl)) goto L_34368C;
    /* 343622: add eax, 0x20 */
    eax = lf_add(&fl, eax, 0x20u, 0xFFFFFFFFu, 0x80000000u);
    /* 343625: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
L_343628: ;
    /* 343628: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34362C: je 0x343633 */
    if (CC_E(fl)) goto L_343633;
    /* 34362E: mov edx, dword ptr [eax + 4] */
    edx = U32((eax + 0x4u), 0);
    /* 343631: jmp 0x343635 */
    goto L_343635;
L_343633: ;
    /* 343633: mov edx, dword ptr [eax] */
    edx = U32((eax), 0);
L_343635: ;
    /* 343635: test edx, edx */
    (void)lf_logic(&fl, edx & edx, 0xFFFFFFFFu, 0x80000000u);
    /* 343637: jbe 0x34367b */
    if (CC_BE(fl)) goto L_34367B;
    /* 343639: cmp dword ptr [ebp + 0x10], 0 */
    (void)lf_sub(&fl, U32((ebp + 0x10u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34363D: mov eax, edi */
    eax = edi;
    /* 34363F: jne 0x343659 */
    if (CC_NE(fl)) goto L_343659;
    /* 343641: test byte ptr [ebx + 0x13], 0x80 */
    (void)lf_logic(&fl, U8((ebx + 0x13u), 0) & 0x80u, 0xFFu, 0x80u);
    /* 343645: je 0x343659 */
    if (CC_E(fl)) goto L_343659;
    /* 343647: cmp dword ptr [ecx + 0x14], 0 */
    (void)lf_sub(&fl, U32((ecx + 0x14u), 0), 0x0u, 0xFFFFFFFFu, 0x80000000u);
    /* 34364B: je 0x343659 */
    if (CC_E(fl)) goto L_343659;
    /* 34364D: test byte ptr [ebp + 8], 1 */
    (void)lf_logic(&fl, U8((ebp + 0x8u), 0) & 0x1u, 0xFFu, 0x80u);
    /* 343651: je 0x343659 */
    if (CC_E(fl)) goto L_343659;
    /* 343653: lea eax, [edi + 0x2000] */
    eax = (edi + 0x2000u);
L_343659: ;
    /* 343659: push edx */
    { uint32_t lf_v = edx; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 34365A: push 0xf4240 */
    esp -= 4;
    P_U32(esp, 0) = 0xF4240u;
    /* 34365F: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343660: call 0x24d780 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u_u)fn_0024D780)(P_U32(esp, 0), P_U32(esp, 4), P_U32(esp, 8));
    esp += 12;
    /* 343665: mov ecx, 0x989680 */
    ecx = 0x989680u;
    /* 34366A: cmp eax, ecx */
    (void)lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 34366C: jb 0x343670 */
    if (CC_B(fl)) goto L_343670;
    /* 34366E: mov eax, ecx */
    eax = ecx;
L_343670: ;
    /* 343670: mov ecx, dword ptr [ebp + 0xc] */
    ecx = U32((ebp + 0xCu), 0);
    /* 343673: mov dword ptr [esi], eax */
    U32((esi), 0) = (uint32_t)(eax);
    /* 343675: mov eax, dword ptr [ebp - 8] */
    eax = U32((ebp + 0xFFFFFFF8u), 0);
    /* 343678: add esi, 4 */
    esi = lf_add(&fl, esi, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_34367B: ;
    /* 34367B: inc dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_inc(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34367E: mov edx, dword ptr [ebp - 0x10] */
    edx = U32((ebp + 0xFFFFFFF0u), 0);
    /* 343681: add eax, 0x28 */
    eax = lf_add(&fl, eax, 0x28u, 0xFFFFFFFFu, 0x80000000u);
    /* 343684: cmp dword ptr [ebp + 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0x8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 343687: mov dword ptr [ebp - 8], eax */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(eax);
    /* 34368A: jb 0x343628 */
    if (CC_B(fl)) { XB_PUNTO(); goto L_343628; }
L_34368C: ;
    /* 34368C: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* 34368F: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 343692: sub esi, eax */
    esi = lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343694: sar esi, 2 */
    esi = lf_sar(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 343697: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343698: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 343699: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
    /* 34369C: call 0x343550 */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_00343550)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
    /* 3436A1: cmp esi, 2 */
    (void)lf_sub(&fl, esi, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3436A4: ja 0x3436af */
    if (CC_A(fl)) goto L_3436AF;
    /* 3436A6: push esi */
    { uint32_t lf_v = esi; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3436A7: push dword ptr [ebp + 0x10] */
    { uint32_t lf_v = U32((ebp + 0x10u), 0); esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3436AA: jmp 0x3437b4 */
    goto L_3437B4;
L_3436AF: ;
    /* 3436AF: mov ecx, dword ptr [ebx + 0x5c] */
    ecx = U32((ebx + 0x5Cu), 0);
    /* 3436B2: xor edi, edi */
    edi = lf_logic(&fl, edi ^ edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3436B4: sub ecx, 0x10 */
    ecx = lf_sub(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3436B7: xor eax, eax */
    eax = lf_logic(&fl, eax ^ eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3436B9: test esi, esi */
    (void)lf_logic(&fl, esi & esi, 0xFFFFFFFFu, 0x80000000u);
    /* 3436BB: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
    /* 3436BE: jbe 0x343707 */
    if (CC_BE(fl)) goto L_343707;
    /* 3436C0: mov dword ptr [ebp + 0xc], esi */
    U32((ebp + 0xCu), 0) = (uint32_t)(esi);
L_3436C3: ;
    /* 3436C3: mov edx, dword ptr [ebp + 0x10] */
    edx = U32((ebp + 0x10u), 0);
    /* 3436C6: mov esi, dword ptr [edx] */
    esi = U32((edx), 0);
    /* 3436C8: cmp esi, eax */
    (void)lf_sub(&fl, esi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 3436CA: jb 0x3436f6 */
    if (CC_B(fl)) goto L_3436F6;
    /* 3436CC: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 3436CE: jbe 0x3436d9 */
    if (CC_BE(fl)) goto L_3436D9;
    /* 3436D0: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 3436D2: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 3436D4: div dword ptr [ecx + 4] */
    { uint32_t lf_d = U32((ecx + 0x4u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 3436D7: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
L_3436D9: ;
    /* 3436D9: and dword ptr [ecx + 0x18], 0 */
    U32((ecx + 0x18u), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0x18u), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3436DD: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3436E0: inc edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_inc(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3436E1: and dword ptr [ecx + 0xc], 0 */
    U32((ecx + 0xCu), 0) = (uint32_t)(lf_logic(&fl, U32((ecx + 0xCu), 0) & 0x0u, 0xFFFFFFFFu, 0x80000000u));
    /* 3436E5: mov dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(esi);
    /* 3436E7: mov dword ptr [ecx + 4], 1 */
    U32((ecx + 0x4u), 0) = (uint32_t)(0x1u);
    /* 3436EE: lea eax, [esi + 0x1388] */
    eax = (esi + 0x1388u);
    /* 3436F4: jmp 0x3436fb */
    goto L_3436FB;
L_3436F6: ;
    /* 3436F6: add dword ptr [ecx], esi */
    U32((ecx), 0) = (uint32_t)(lf_add(&fl, U32((ecx), 0), esi, 0xFFFFFFFFu, 0x80000000u));
    /* 3436F8: inc dword ptr [ecx + 4] */
    { uint32_t lf_c = fl.cf;
      U32((ecx + 0x4u), 0) = (uint32_t)(lf_inc(&fl, U32((ecx + 0x4u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
L_3436FB: ;
    /* 3436FB: add dword ptr [ebp + 0x10], 4 */
    U32((ebp + 0x10u), 0) = (uint32_t)(lf_add(&fl, U32((ebp + 0x10u), 0), 0x4u, 0xFFFFFFFFu, 0x80000000u));
    /* 3436FF: dec dword ptr [ebp + 0xc] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0xCu), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0xCu), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 343702: jne 0x3436c3 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_3436C3; }
    /* 343704: mov dword ptr [ebp + 0xc], edi */
    U32((ebp + 0xCu), 0) = (uint32_t)(edi);
L_343707: ;
    /* 343707: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 343709: xor edx, edx */
    edx = lf_logic(&fl, edx ^ edx, 0xFFFFFFFFu, 0x80000000u);
    /* 34370B: div dword ptr [ecx + 4] */
    { uint32_t lf_d = U32((ecx + 0x4u), 0); if (!lf_d) lf_d = 1; if (!edx) { uint32_t lf_n32 = eax; eax = lf_n32 / lf_d; edx = lf_n32 % lf_d; } else { uint64_t lf_n = ((uint64_t)edx << 32) | eax; eax = (uint32_t)(lf_n / lf_d); edx = (uint32_t)(lf_n % lf_d); } }
    /* 34370E: cmp edi, 1 */
    (void)lf_sub(&fl, edi, 0x1u, 0xFFFFFFFFu, 0x80000000u);
    /* 343711: mov dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(eax);
    /* 343713: mov esi, dword ptr [ebx + 0x5c] */
    esi = U32((ebx + 0x5Cu), 0);
    /* 343716: mov dword ptr [ebp - 0x10], esi */
    U32((ebp + 0xFFFFFFF0u), 0) = (uint32_t)(esi);
    /* 343719: jne 0x343722 */
    if (CC_NE(fl)) goto L_343722;
    /* 34371B: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 34371D: jmp 0x3437bc */
    goto L_3437BC;
L_343722: ;
    /* 343722: or dword ptr [ebp - 0xc], 0xffffffff */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF4u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 343726: or dword ptr [ebp - 8], 0xffffffff */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(lf_logic(&fl, U32((ebp + 0xFFFFFFF8u), 0) | 0xFFFFFFFFu, 0xFFFFFFFFu, 0x80000000u));
    /* 34372A: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34372C: jbe 0x343784 */
    if (CC_BE(fl)) goto L_343784;
    /* 34372E: lea ecx, [esi + 8] */
    ecx = (esi + 0x8u);
    /* 343731: mov dword ptr [ebp + 8], edi */
    U32((ebp + 0x8u), 0) = (uint32_t)(edi);
L_343734: ;
    /* 343734: mov eax, dword ptr [ebp + 0xc] */
    eax = U32((ebp + 0xCu), 0);
    /* 343737: mov edi, dword ptr [ecx - 8] */
    edi = U32((ecx + 0xFFFFFFF8u), 0);
    /* 34373A: mov dword ptr [ebp + 0x10], eax */
    U32((ebp + 0x10u), 0) = (uint32_t)(eax);
L_34373D: ;
    /* 34373D: mov eax, dword ptr [esi] */
    eax = U32((esi), 0);
    /* 34373F: cmp edi, eax */
    (void)lf_sub(&fl, edi, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343741: jbe 0x343749 */
    if (CC_BE(fl)) goto L_343749;
    /* 343743: mov edx, edi */
    edx = edi;
    /* 343745: sub edx, eax */
    edx = lf_sub(&fl, edx, eax, 0xFFFFFFFFu, 0x80000000u);
    /* 343747: jmp 0x34374d */
    goto L_34374D;
L_343749: ;
    /* 343749: sub eax, edi */
    eax = lf_sub(&fl, eax, edi, 0xFFFFFFFFu, 0x80000000u);
    /* 34374B: mov edx, eax */
    edx = eax;
L_34374D: ;
    /* 34374D: mov eax, dword ptr [esi + 4] */
    eax = U32((esi + 0x4u), 0);
    /* 343750: mul edx */
    { uint64_t lf_t = (uint64_t)eax * (uint64_t)edx; eax = (uint32_t)lf_t; edx = (uint32_t)(lf_t >> 32); fl.cf = fl.of = (edx != 0); }
    /* 343752: add dword ptr [ecx], eax */
    U32((ecx), 0) = (uint32_t)(lf_add(&fl, U32((ecx), 0), eax, 0xFFFFFFFFu, 0x80000000u));
    /* 343754: adc dword ptr [ecx + 4], edx */
    U32((ecx + 0x4u), 0) = (uint32_t)(lf_adc(&fl, U32((ecx + 0x4u), 0), edx, 0xFFFFFFFFu, 0x80000000u));
    /* 343757: add esi, 0x10 */
    esi = lf_add(&fl, esi, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34375A: dec dword ptr [ebp + 0x10] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x10u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x10u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34375D: jne 0x34373d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34373D; }
    /* 34375F: mov edx, dword ptr [ecx + 4] */
    edx = U32((ecx + 0x4u), 0);
    /* 343762: cmp dword ptr [ebp - 8], edx */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF8u), 0), edx, 0xFFFFFFFFu, 0x80000000u);
    /* 343765: mov eax, dword ptr [ecx] */
    eax = U32((ecx), 0);
    /* 343767: jb 0x343776 */
    if (CC_B(fl)) goto L_343776;
    /* 343769: ja 0x343770 */
    if (CC_A(fl)) goto L_343770;
    /* 34376B: cmp dword ptr [ebp - 0xc], eax */
    (void)lf_sub(&fl, U32((ebp + 0xFFFFFFF4u), 0), eax, 0xFFFFFFFFu, 0x80000000u);
    /* 34376E: jbe 0x343776 */
    if (CC_BE(fl)) goto L_343776;
L_343770: ;
    /* 343770: mov dword ptr [ebp - 0xc], eax */
    U32((ebp + 0xFFFFFFF4u), 0) = (uint32_t)(eax);
    /* 343773: mov dword ptr [ebp - 8], edx */
    U32((ebp + 0xFFFFFFF8u), 0) = (uint32_t)(edx);
L_343776: ;
    /* 343776: mov esi, dword ptr [ebp - 0x10] */
    esi = U32((ebp + 0xFFFFFFF0u), 0);
    /* 343779: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 34377C: dec dword ptr [ebp + 8] */
    { uint32_t lf_c = fl.cf;
      U32((ebp + 0x8u), 0) = (uint32_t)(lf_dec(&fl, U32((ebp + 0x8u), 0), 0xFFFFFFFFu, 0x80000000u));
      fl.cf = lf_c; }
    /* 34377F: jne 0x343734 */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_343734; }
    /* 343781: mov edi, dword ptr [ebp + 0xc] */
    edi = U32((ebp + 0xCu), 0);
L_343784: ;
    /* 343784: test edi, edi */
    (void)lf_logic(&fl, edi & edi, 0xFFFFFFFFu, 0x80000000u);
    /* 343786: mov eax, dword ptr [ebx + 0x58] */
    eax = U32((ebx + 0x58u), 0);
    /* 343789: mov ecx, esi */
    ecx = esi;
    /* 34378B: jbe 0x3437aa */
    if (CC_BE(fl)) goto L_3437AA;
L_34378D: ;
    /* 34378D: mov edx, dword ptr [ecx + 8] */
    edx = U32((ecx + 0x8u), 0);
    /* 343790: cmp edx, dword ptr [ebp - 0xc] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF4u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 343793: jne 0x3437a4 */
    if (CC_NE(fl)) goto L_3437A4;
    /* 343795: mov edx, dword ptr [ecx + 0xc] */
    edx = U32((ecx + 0xCu), 0);
    /* 343798: cmp edx, dword ptr [ebp - 8] */
    (void)lf_sub(&fl, edx, U32((ebp + 0xFFFFFFF8u), 0), 0xFFFFFFFFu, 0x80000000u);
    /* 34379B: jne 0x3437a4 */
    if (CC_NE(fl)) goto L_3437A4;
    /* 34379D: mov edx, dword ptr [ecx] */
    edx = U32((ecx), 0);
    /* 34379F: mov dword ptr [eax], edx */
    U32((eax), 0) = (uint32_t)(edx);
    /* 3437A1: add eax, 4 */
    eax = lf_add(&fl, eax, 0x4u, 0xFFFFFFFFu, 0x80000000u);
L_3437A4: ;
    /* 3437A4: add ecx, 0x10 */
    ecx = lf_add(&fl, ecx, 0x10u, 0xFFFFFFFFu, 0x80000000u);
    /* 3437A7: dec edi */
    { uint32_t lf_c = fl.cf;
      edi = lf_dec(&fl, edi, 0xFFFFFFFFu, 0x80000000u);
      fl.cf = lf_c; }
    /* 3437A8: jne 0x34378d */
    if (CC_NE(fl)) { XB_PUNTO(); goto L_34378D; }
L_3437AA: ;
    /* 3437AA: mov ecx, dword ptr [ebx + 0x58] */
    ecx = U32((ebx + 0x58u), 0);
    /* 3437AD: sub eax, ecx */
    eax = lf_sub(&fl, eax, ecx, 0xFFFFFFFFu, 0x80000000u);
    /* 3437AF: sar eax, 2 */
    eax = lf_sar(&fl, eax, 0x2u, 0xFFFFFFFFu, 0x80000000u);
    /* 3437B2: push eax */
    { uint32_t lf_v = eax; esp -= 4; P_U32(esp, 0) = lf_v; }
    /* 3437B3: push ecx */
    { uint32_t lf_v = ecx; esp -= 4; P_U32(esp, 0) = lf_v; }
L_3437B4: ;
    /* 3437B4: mov ecx, dword ptr [ebp - 4] */
    ecx = U32((ebp + 0xFFFFFFFCu), 0);
    /* 3437B7: call 0x34352e */
    xb_pila_sp = esp - 16;
    eax = ((lfs_uint32_t_u_u)fn_0034352E)(P_U32(esp, 0), P_U32(esp, 4));
    esp += 8;
L_3437BC: ;
    /* 3437BC: pop edi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; edi = lf_v; }
    /* 3437BD: pop esi */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; esi = lf_v; }
    /* 3437BE: pop ebx */
    { uint32_t lf_v = P_U32(esp, 0); esp += 4; ebx = lf_v; }
    /* 3437BF: leave  */
    esp = ebp; ebp = P_U32(esp, 0); esp += 4;
    /* 3437C0: ret 0xc */
    goto Lret;
Lret:
    xb_local_fin(sp0);
    (void)esp;
    return eax;
}
